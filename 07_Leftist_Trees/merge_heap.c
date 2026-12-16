
#include <stdio.h>
#include <stdlib.h>

// Structure of a Leftist Heap node
struct Node
{
    int data;
    int npl;
    struct Node *left;
    struct Node *right;
};

typedef struct Node Node;

// Create a new node
Node* createNode(int value)
{
    Node *newNode;

    newNode = (Node*)malloc(sizeof(Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = value;
    newNode->npl = 0;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Return the Null Path Length
int getNPL(Node *root)
{
    if (root == NULL)
        return -1;

    return root->npl;
}

// Merge two Leftist Heaps
Node* merge(Node *h1, Node *h2)
{
    Node *temp;

    if (h1 == NULL)
        return h2;

    if (h2 == NULL)
        return h1;

    // Ensure smaller root becomes the root
    if (h1->data > h2->data)
    {
        temp = h1;
        h1 = h2;
        h2 = temp;
    }

    // Merge with the right subtree
    h1->right = merge(h1->right, h2);

    // Maintain Leftist Heap property
    if (getNPL(h1->left) < getNPL(h1->right))
    {
        temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    // Update Null Path Length
    h1->npl = getNPL(h1->right) + 1;

    return h1;
}

// Insert an element
Node* insert(Node *root, int value)
{
    Node *newNode = createNode(value);

    return merge(root, newNode);
}

// Display heap using inorder traversal
void inorder(Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Display heap structure
void display(Node *root, int space)
{
    int i;

    if (root == NULL)
        return;

    space += 5;

    display(root->right, space);

    printf("\n");

    for (i = 5; i < space; i++)
        printf(" ");

    printf("%d\n", root->data);

    display(root->left, space);
}

// Free heap memory
void freeHeap(Node *root)
{
    if (root != NULL)
    {
        freeHeap(root->left);
        freeHeap(root->right);
        free(root);
    }
}

int main()
{
    Node *heap1 = NULL;
    Node *heap2 = NULL;
    int choice, value;

    while (1)
    {
        printf("\n--- LEFTIST HEAP MENU ---\n");
        printf("1. Insert into Heap 1\n");
        printf("2. Insert into Heap 2\n");
        printf("3. Merge Two Heaps\n");
        printf("4. Display Heap 1\n");
        printf("5. Display Heap 2\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value for Heap 1: ");
                scanf("%d", &value);
                heap1 = insert(heap1, value);
                break;

            case 2:
                printf("Enter value for Heap 2: ");
                scanf("%d", &value);
                heap2 = insert(heap2, value);
                break;

            case 3:
                heap1 = merge(heap1, heap2);
                heap2 = NULL;

                printf("Heaps merged successfully!\n");
                break;

            case 4:
                if (heap1 == NULL)
                    printf("Heap 1 is empty.\n");
                else
                {
                    printf("Heap 1 (Inorder): ");
                    inorder(heap1);
                    printf("\nHeap 1 Structure:");
                    display(heap1, 0);
                }
                break;

            case 5:
                if (heap2 == NULL)
                    printf("Heap 2 is empty.\n");
                else
                {
                    printf("Heap 2 (Inorder): ");
                    inorder(heap2);
                    printf("\nHeap 2 Structure:");
                    display(heap2, 0);
                }
                break;

            case 6:
                freeHeap(heap1);
                freeHeap(heap2);
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
