#include<stdio.h>                            //zigzag traversal in c
#include<stdlib.h>
typedef struct node
{
    struct node*left;
    int data;
    struct node*right;
}node;

node* buildtree()
{
    int value;
    scanf("%d",&value);

    if(value==-1)
    return NULL;

    node*newnode=(node*)malloc(sizeof(node));
    newnode->data=value;

    printf("enter value to the left of %d",newnode->data);
    newnode->left=buildtree();

    printf("enter value to the right of %d",newnode->data);
    newnode->right=buildtree();

    return newnode;
}

void zigzagtraversal(node*root)
{
    int ltr=1;
    node* arr[100];
    int front=0;
    int rear=0;
    arr[rear]=root;
    rear++;
    arr[rear]=NULL;

    int store[20];
    int size=0;

    while(front<=rear)
    {
        node* temp=arr[front];
        front++;
        if(temp==NULL)
        {
            if(front<=rear)
            {
                rear++;
                arr[rear]=NULL;
            }

            if(ltr)
            {
                for(int i=0;i<size;i++)
                {
                    printf("%d ",store[i]);
                }
            }
            else
            {
                for(int i=size-1;i>=0;i--)
                {
                    printf("%d ",store[i]);
                }
            }
            size=0;
            printf("\n");
            ltr=!ltr;
        }
        else
        {
            store[size]=temp->data;
            size++;
            if(temp->left)
            {
                rear++;
                arr[rear]=temp->left;
            }
            if(temp->right)
            {
                rear++;
                arr[rear]=temp->right;
            }
        }
    }
}

int main()
{
    printf("enter root value");
    node*root=buildtree();

    zigzagtraversal(root);
}