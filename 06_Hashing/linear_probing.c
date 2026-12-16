
#include <stdio.h>

#define SIZE 10

int hashTable[SIZE];

// Initialize hash table
void initialize()
{
    int i;

    for (i = 0; i < SIZE; i++)
    {
        hashTable[i] = -1;
    }
}

// Insert an element using Linear Probing
void insert(int key)
{
    int index = key % SIZE;
    int start = index;

    while (hashTable[index] != -1)
    {
        index = (index + 1) % SIZE;

        if (index == start)
        {
            printf("Hash table is full!\n");
            return;
        }
    }

    hashTable[index] = key;
    printf("%d inserted at index %d\n", key, index);
}

// Search for an element
void search(int key)
{
    int index = key % SIZE;
    int start = index;

    while (hashTable[index] != -1)
    {
        if (hashTable[index] == key)
        {
            printf("%d found at index %d\n", key, index);
            return;
        }

        index = (index + 1) % SIZE;

        if (index == start)
        {
            break;
        }
    }

    printf("%d not found in hash table\n", key);
}

// Display hash table
void display()
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        if (hashTable[i] == -1)
            printf("Index %d : Empty\n", i);
        else
            printf("Index %d : %d\n", i, hashTable[i]);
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
                printf("Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
