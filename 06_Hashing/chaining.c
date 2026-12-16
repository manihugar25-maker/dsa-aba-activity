
#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

// Node structure
struct Node
{
    int data;
    struct Node *next;
};

struct Node *hashTable[SIZE];

// Initialize hash table
void initialize()
{
    int i;

    for (i = 0; i < SIZE; i++)
    {
        hashTable[i] = NULL;
    }
}

// Insert an element using Separate Chaining
void insert(int key)
{
    int index = key % SIZE;

    struct Node *newNode;
    struct Node *temp;

    newNode = (struct Node *)malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = key;
    newNode->next = NULL;

    if (hashTable[index] == NULL)
    {
        hashTable[index] = newNode;
    }
    else
    {
        temp = hashTable[index];

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    printf("%d inserted at index %d\n", key, index);
}

// Search for an element
void search(int key)
{
    int index = key % SIZE;

    struct Node *temp = hashTable[index];

    while (temp != NULL)
    {
        if (temp->data == key)
        {
            printf("%d found at index %d\n", key, index);
            return;
        }

        temp = temp->next;
    }

    printf("%d not found in hash table\n", key);
}

// Display hash table
void display()
{
    int i;
    struct Node *temp;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        printf("Index %d: ", i);

        temp = hashTable[i];

        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

// Free allocated memory
void freeTable()
{
    int i;
    struct Node *temp;
    struct Node *nextNode;

    for (i = 0; i < SIZE; i++)
    {
        temp = hashTable[i];

        while (temp != NULL)
        {
            nextNode = temp->next;
            free(temp);
            temp = nextNode;
        }

        hashTable[i] = NULL;
    }
}

int main()
{
    int choice, key;

    initialize();

    while (1)
    {
        printf("\n--- HASH TABLE MENU ---\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the key to insert: ");
                scanf("%d", &key);

                if (key < 0)
                    printf("Please enter a non-negative key.\n");
                else
                    insert(key);
                break;

            case 2:
                printf("Enter the key to search: ");
                scanf("%d", &key);

                if (key < 0)
                    printf("Please enter a non-negative key.\n");
                else
                    search(key);
                break;

            case 3:
                display();
                break;

            case 4:
                freeTable();
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
