/*1. Insert an element at:
  2. End*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n", n);
    for( i = 0 ; i < n ; i++)
    {
        scanf("%d",&arr[i]);
    }
}

int insertEnd(int arr[],int n,int value)
{
    arr[n] = value;   // insert at last index
    n++;              // increase number of elements
    return n;
}

void displayArray(int arr[],int n)
{
    int i;
    printf("Array elements are:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main()
{
    int n,value;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    int arr[n+1];

    readArray(arr,n);

    printf("Enter element to insert at end: ");
    scanf("%d",&value);

    n = insertEnd(arr,n,value);
    displayArray(arr,n);

    return 0;
}
