/*1. Insert an element at:
  3. Any Position*/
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

int insertPosition(int arr[],int n,int pos,int value)
{
    int i;
    // shifting elements right
    for(i = n-1; i >= pos-1; i--)
    {
        arr[i+1] = arr[i];
    }
    // insert element
    arr[pos-1] = value;
    n++;
    return n;
}

void displayArray(int arr[], int n)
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
    int n,arr[100],pos,value;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n >= 100)
    {
    printf("Invalid size.\n");
    return 0;
    }
    
    readArray(arr,n);

    printf("Enter position (1 to %d): ", n+1);
    scanf("%d",&pos);

    if(pos < 1 || pos > n+1)
    {
        printf("Invalid position.\n");
        return 0;
    }

    printf("Enter element to insert: ");
    scanf("%d",&value);

    n = insertPosition(arr,n,pos,value);
    displayArray(arr,n);

    return 0;
}
