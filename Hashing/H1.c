
#include <stdio.h>
#define SIZE 10

int hash[SIZE];

void insert(int key)
{
    int index, i;

    index = key % SIZE;

    for(i = 0; i < SIZE; i++)
    {
        if(hash[index] == -1)
        {
            hash[index] = key;
            printf("Inserted successfully\n");
            return;
        }

        index = (index + 1) % SIZE;
    }

    printf("Hash Table is Full\n");
}

void display()
{
    int i;

    printf("\nHash Table:\n");

    for(i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hash[i]);
}

int main()
{
    int n, i, key;

    for(i = 0; i < SIZE; i++)
        hash[i] = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter key: ");
        scanf("%d", &key);
        insert(key);
    }

    display();

    return 0;
}
