
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
    int lthread, rthread;
};

struct node* insert(struct node *root, int key)
{
    struct node *ptr = root, *par = NULL;

    while(ptr != NULL)
    {
        if(key == ptr->data)
            return root;

        par = ptr;

        if(key < ptr->data)
        {
            if(ptr->lthread == 0)
                ptr = ptr->left;
            else
                break;
        }
        else
        {
            if(ptr->rthread == 0)
                ptr = ptr->right;
            else
                break;
        }
    }

    struct node *temp = malloc(sizeof(struct node));

    temp->data = key;
    temp->lthread = 1;
    temp->rthread = 1;

    if(par == NULL)
    {
        temp->left = NULL;
        temp->right = NULL;
        root = temp;
    }
    else if(key < par->data)
    {
        temp->left = par->left;
        temp->right = par;

        par->lthread = 0;
        par->left = temp;
    }
    else
    {
        temp->left = par;
        temp->right = par->right;

        par->rthread = 0;
        par->right = temp;
    }

    return root;
}

struct node* leftmost(struct node *ptr)
{
    if(ptr == NULL)
        return NULL;

    while(ptr->lthread == 0)
        ptr = ptr->left;

    return ptr;
}

void inorder(struct node *root)
{
    struct node *ptr = leftmost(root);

    while(ptr != NULL)
    {
        printf("%d ", ptr->data);

        if(ptr->rthread == 1)
            ptr = ptr->right;
        else
            ptr = leftmost(ptr->right);
    }
}

int main()
{
    struct node *root = NULL;
    int n, i, x;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &x);

        root = insert(root, x);
    }

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
