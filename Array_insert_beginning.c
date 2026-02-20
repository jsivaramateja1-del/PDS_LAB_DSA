/*1. Insert an element at:
  1. Beginning            */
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

int insertBeginning(int arr[],int n,int value)
{
    int i;
    // shift elements right
    for( i = n - 1 ; i >= 0 ; i--)
    {
        arr[i + 1] = arr[i];
    }
    // insert element at index 0
    arr[0] = value;
    n++;  // increase size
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
    scanf("%d",&n);
    int arr[n];

    readArray(arr,n);

    printf("Enter element to insert at beginning: ");
    scanf("%d",&value);

    n = insertBeginning(arr,n,value);
    displayArray(arr,n);

    return 0;
}
