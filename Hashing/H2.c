
#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

struct node
{
    int data;
    struct node *next;
};

struct node *table[SIZE] = {NULL};

void insert(int key)
{
    int index = key % SIZE;

    struct node *temp = malloc(sizeof(struct node));

    temp->data = key;
    temp->next = table[index];
    table[index] = temp;
}

void display()
{
    int i;
    struct node *temp;

    for(i = 0; i < SIZE; i++)
    {
        printf("%d: ", i);

        temp = table[i];

        while(temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int n, i, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter key: ");
        scanf("%d", &key);
        insert(key);
    }

    printf("\nHash Table:\n");
    display();

    return 0;
}
