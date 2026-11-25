#include<stdio.h>                                //MIn Heap and printing in asc order
#include<stdlib.h>

void heapify(int arr[],int n,int i)
{
    int smallest=i;
    int l=2*i+1;
    int r=2*i+2;

    if(l<n&&arr[l]<arr[smallest])
    smallest=l;
    if(r<n&&arr[r]<arr[smallest])
    smallest=r;

    if(smallest!=i)
    {
        int t=arr[i];
        arr[i]=arr[smallest];
        arr[smallest]=t;
        heapify(arr,n,smallest);
    }
}

void buildheap(int arr[],int n)
{
    for(int i=n/2-1;i>=0;i--)
    {
        heapify(arr,n,i);
    }
}
int main()
{
    int arr[]={12,23,43,11,5,9,16};
    int n=sizeof(arr)/sizeof(arr[0]);

    buildheap(arr,n);

    //printf("Min heap\n");
    //for(int i=0;i<n;i++)
    //{
    //    printf("%d ",arr[i]);
    //}

    while(n>0)
    {
        printf("%d ",arr[0]);
        arr[0]=arr[n-1];
        n--;
        heapify(arr,n,0);
    }
}