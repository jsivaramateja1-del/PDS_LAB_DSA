/*4. Delete an element from:
  c. Any Position*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}

int deletePosition(int arr[],int n,int pos)
{
    int i;
    // shift elements left
    for(i = pos-1; i < n-1; i++)
    {
        arr[i] = arr[i+1];
    }
    n--;
    return n;
}

void displayArray(int arr[],int n)
{
    int i;
    printf("Array after deletion:\n");
    for(i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}

int main()
{
    int arr[100],n,pos;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter position to delete (1 to %d): ",n);
    scanf("%d",&pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position\n");
        return 0;
    }

    n = deletePosition(arr,n,pos);

    displayArray(arr,n);

    return 0;
}