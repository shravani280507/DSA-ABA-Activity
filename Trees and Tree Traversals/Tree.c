
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node* create()
{
    int x;
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if(x == -1)
        return NULL;

    newnode->data = x;

    printf("Enter left child of %d\n", x);
    newnode->left = create();

    printf("Enter right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

int main()
{
    struct node *root;

    printf("Create Binary Tree\n");

    root = create();

    printf("\nBinary Tree Created Successfully!");

    return 0;
}
