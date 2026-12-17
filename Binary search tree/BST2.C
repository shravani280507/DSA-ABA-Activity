
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

// Create a new node
struct node* create(int value)
{
    struct node *temp;

    temp = malloc(sizeof(struct node));

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    return temp;
}

// Insert into BST
struct node* insert(struct node *root, int value)
{
    if(root == NULL)
        return create(value);

    if(value < root->data)
        root->left = insert(root->left, value);

    else if(value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Find minimum value
int minimum(struct node *root)
{
    while(root->left != NULL)
        root = root->left;

    return root->data;
}

// Find maximum value
int maximum(struct node *root)
{
    while(root->right != NULL)
        root = root->right;

    return root->data;
}

// Count total nodes
int count(struct node *root)
{
    if(root == NULL)
        return 0;

    return 1 + count(root->left)
             + count(root->right);
}

// Search element
int search(struct node *root, int key)
{
    if(root == NULL)
        return 0;

    if(root->data == key)
        return 1;

    if(key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

// Display BST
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
    int n, i, value, key;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &value);

        root = insert(root, value);
    }

    printf("\nBST Elements: ");
    inorder(root);

    if(root != NULL)
    {
        printf("\nMinimum Value: %d", minimum(root));
        printf("\nMaximum Value: %d", maximum(root));
        printf("\nTotal Nodes: %d", count(root));
    }

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    if(search(root, key))
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}
