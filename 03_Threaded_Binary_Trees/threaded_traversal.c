
#include <stdio.h>
#include <stdlib.h>

// Structure of Threaded Binary Tree
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;

    int lthread;
    int rthread;
};

// Function to create a new node
struct Node* createNode(int value)
{
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

// Insert node into threaded binary tree
struct Node* insert(struct Node *root, int value)
{
    struct Node *ptr = root;
    struct Node *parent = NULL;

    while (ptr != NULL)
    {
        if (value == ptr->data)
        {
            printf("Duplicate value not allowed!\n");
            return root;
        }

        parent = ptr;

        if (value < ptr->data)
        {
            if (ptr->lthread == 0)
                ptr = ptr->left;
            else
                break;
        }
        else
        {
            if (ptr->rthread == 0)
                ptr = ptr->right;
            else
                break;
        }
    }

    struct Node *newNode = createNode(value);

    if (parent == NULL)
    {
        root = newNode;
    }
    else if (value < parent->data)
    {
        newNode->left = parent->left;
        newNode->right = parent;

        parent->lthread = 0;
        parent->left = newNode;
    }
    else
    {
        newNode->right = parent->right;
        newNode->left = parent;

        parent->rthread = 0;
        parent->right = newNode;
    }

    return root;
}

// Find leftmost node
struct Node* leftMost(struct Node *node)
{
    if (node == NULL)
        return NULL;

    while (node->lthread == 0)
        node = node->left;

    return node;
}

// Inorder traversal without recursion or stack
void inorderTraversal(struct Node *root)
{
    struct Node *current;

    if (root == NULL)
    {
        printf("Tree is empty!\n");
        return;
    }

    current = leftMost(root);

    printf("Inorder Traversal: ");

    while (current != NULL)
    {
        printf("%d ", current->data);

        // If right pointer is a thread
        if (current->rthread == 1)
        {
            current = current->right;
        }
        // Otherwise move to leftmost node
        // in the right subtree
        else
        {
            current = leftMost(current->right);
        }
    }

    printf("\n");
}

// Main function
int main()
{
    struct Node *root = NULL;
    int n, value, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter node value: ");
        scanf("%d", &value);

        root = insert(root, value);
    }

    inorderTraversal(root);

    return 0;
}
