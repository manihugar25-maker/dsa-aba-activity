
#include <stdio.h>
#include <stdlib.h>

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
    Node *newNode = (Node*)malloc(sizeof(Node));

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

// Get Null Path Length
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

    // Smaller root becomes the root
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

// Delete minimum element
Node* deleteMin(Node *root)
{
    Node *leftTree;
    Node *rightTree;

    if (root == NULL)
    {
        printf("Heap is empty!\n");
        return NULL;
    }

    printf("Deleted minimum element: %d\n", root->data);

    leftTree = root->left;
    rightTree = root->right;

    free(root);

    return merge(leftTree, rightTree);
}

// Display elements using inorder traversal
void display(Node *root)
{
    if (root != NULL)
    {
        display(root->left);
        printf("%d ", root->data);
        display(root->right);
    }
}

// Free allocated memory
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
        printf("3. Delete Minimum from Heap 1\n");
        printf("4. Merge Heap 1 and Heap 2\n");
        printf("5. Display Heap 1\n");
        printf("6. Display Heap 2\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &value);

                heap1 = insert(heap1, value);

                printf("Element inserted into Heap 1.\n");
                break;

            case 2:
                printf("Enter element: ");
                scanf("%d", &value);

                heap2 = insert(heap2, value);

                printf("Element inserted into Heap 2.\n");
                break;

            case 3:
                heap1 = deleteMin(heap1);
                break;

            case 4:
                heap1 = merge(heap1, heap2);
                heap2 = NULL;

                printf("Heaps merged successfully!\n");
                break;

            case 5:
                if (heap1 == NULL)
                    printf("Heap 1 is empty.\n");
                else
                {
                    printf("Heap 1 elements: ");
                    display(heap1);
                    printf("\n");
                }
                break;

            case 6:
                if (heap2 == NULL)
                    printf("Heap 2 is empty.\n");
                else
                {
                    printf("Heap 2 elements: ");
                    display(heap2);
                    printf("\n");
                }
                break;

            case 7:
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
