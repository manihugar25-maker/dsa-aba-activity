
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
};

struct Node *queue[100];
int front = -1, rear = -1;

// Create a Binary Tree
struct Node* createTree()
{
    int value;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &value);

    if (value == -1)
        return NULL;

    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;

    printf("Enter left child of %d\n", value);
    newNode->left = createTree();

    printf("Enter right child of %d\n", value);
    newNode->right = createTree();

    return newNode;
}

// Insert into Queue
void enqueue(struct Node *node)
{
    if (rear == 99)
        return;

    if (front == -1)
        front = 0;

    queue[++rear] = node;
}

// Delete from Queue
struct Node* dequeue()
{
    if (front == -1 || front > rear)
        return NULL;

    return queue[front++];
}

// Level Order Traversal
void levelOrder(struct Node *root)
{
    if (root == NULL)
        return;

    front = rear = -1;

    enqueue(root);

    printf("\nLevel Order Traversal: ");

    while (front <= rear)
    {
        struct Node *temp = dequeue();

        printf("%d ", temp->data);

        if (temp->left != NULL)
            enqueue(temp->left);

        if (temp->right != NULL)
            enqueue(temp->right);
    }
}

int main()
{
    struct Node *root;

    printf("Create Binary Tree:\n");

    root = createTree();

    levelOrder(root);

    return 0;
}
