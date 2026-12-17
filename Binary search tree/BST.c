
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* insert(struct node *root, int x)
{
    if(root == NULL)
    {
        struct node *temp = malloc(sizeof(struct node));

        temp->data = x;
        temp->left = NULL;
        temp->right = NULL;

        return temp;
    }

    if(x < root->data)
        root->left = insert(root->left, x);
    else if(x > root->data)
        root->right = insert(root->right, x);

    return root;
}

void search(struct node *root, int key)
{
    while(root != NULL)
    {
        if(key == root->data)
        {
            printf("Element Found\n");
            return;
        }

        if(key < root->data)
            root = root->left;
        else
            root = root->right;
    }

    printf("Element Not Found\n");
}

void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node *root = NULL;
    int n, i, x, key;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("BST Inorder: ");
    inorder(root);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    search(root, key);

    return 0;
}
