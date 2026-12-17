
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
    int lthread, rthread;
};

struct node* create(int x)
{
    struct node *temp;

    temp = (struct node*)malloc(sizeof(struct node));

    temp->data = x;
    temp->left = NULL;
    temp->right = NULL;
    temp->lthread = 0;
    temp->rthread = 0;

    return temp;
}

// Create threaded links
void threading(struct node *root, struct node **prev)
{
    if(root == NULL)
        return;

    threading(root->left, prev);

    if(root->left == NULL)
    {
        root->left = *prev;
        root->lthread = 1;
    }

    if(*prev != NULL && (*prev)->right == NULL)
    {
        (*prev)->right = root;
        (*prev)->rthread = 1;
    }

    *prev = root;

    threading(root->right, prev);
}

// Find leftmost node
struct node* leftmost(struct node *root)
{
    if(root == NULL)
        return NULL;

    while(root->lthread == 0 &&
          root->left != NULL)
        root = root->left;

    return root;
}

// Inorder traversal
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
    struct node *root, *prev = NULL;

    // Creating binary tree
    root = create(10);

    root->left = create(20);
    root->right = create(30);

    root->left->left = create(40);
    root->left->right = create(50);

    // Convert into threaded tree
    threading(root, &prev);

    // Last node has no successor
    if(prev != NULL)
    {
        prev->right = NULL;
        prev->rthread = 1;
    }

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
