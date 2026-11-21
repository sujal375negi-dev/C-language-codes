#include<stdio.h>              //Implementing BST and searching
#include<stdlib.h>
typedef struct node
{
    struct node*left;
    int data;
    struct node*right;
}node;

node* create(int value)
{
    node*temp=(node*)malloc(sizeof(node));
    temp->data=value;
    temp->left=NULL;
    temp->right=NULL;

    return temp;
}

node*insert(node*root,int value)
{
    if(root==NULL)
    return create(value);

    else if(root->data > value)
    root->left=insert(root->left,value);

    else if(root->data < value)
    root->right=insert(root->right,value);

    else
    printf("valuealready exist\n");

    return root;
}

node* buildtree()
{
    node*root=NULL;

    int value;
    printf("enter value(-1 for exit)\n");
    scanf("%d",&value);

    while(value!=-1)
    {
        root=insert(root,value);
        printf("enter data\n");
        scanf("%d",&value);
    }
    return root;
}

void preordertraverse(node* root)
{
    if(root==NULL)
    return;

    printf("%d ",root->data);
    preordertraverse(root->left);
    preordertraverse(root->right);
}

void inordertraverse(node* root)
{
    if(root==NULL)
    return;

    inordertraverse(root->left);
    printf("%d ",root->data);
    inordertraverse(root->right);
}

void postordertraverse(node*root)
{
    if(root==NULL)
    return;

    postordertraverse(root->left);
    postordertraverse(root->right);
    printf("%d ",root->data);
}

int search(node*root,int element)
{
    if(root==NULL)
    return 0;

    if(root->data==element)
        return 1;

    if(element<root->data)
        return search(root->left,element);
    
    if(element>root->data)
        return search(root->right,element);

    return 0;
}

node*findsrc(node*root)
{
    while(root->left!=NULL)
    root=root->left;

    return root;
}

node* deletenode(node*root,int element)
{
    if(root==NULL)
    return NULL;

    if(element<root->data)
    root->left=deletenode(root->left,element);

    else if(element>root->data)
    root->right=deletenode(root->right,element);

    else
    {
        if(root->left==NULL&&root->right==NULL)
        {
            free(root);
            return NULL;
        }
        else if(root->left&&root->right==NULL)
        {
            node*temp=root->left;
            free(root);
            return temp;
        }
        else if(root->right&&root->left==NULL)
        {
            node*temp=root->right;
            free(root);
            return temp;
        }
        else
        {
            node*succ=findsrc(root->right);
            root->data=succ->data;
            root->right=deletenode(root->right,succ->data);
        }

    }

}

int main()
{
    node*root=buildtree();

    /*
    printf("preorder traversal\n");
    preordertraverse(root);
    printf("\n");
    printf("inorder traversal\n");
    inordertraverse(root);
    printf("\n");
    printf("postorder traversal\n");
    postordertraverse(root);
    

    int element;
    printf("enter element\n");
    scanf("%d",&element);

    search(root,element);
    if(search(root,element))
    printf("element is present\n");
    else
    printf("elemrnt is not present\n");
    */

    int element;
    printf("enter value to delete\n");
    scanf("%d",&element);

    inordertraverse(root);

    root=deletenode(root,element);

    printf("\n");
    inordertraverse(root);
}