/*9. Search an element and delete it if found.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int searchDelete(int arr[],int n,int value)
{
    int i,pos = -1;
    // searching
    for(i = 0; i < n; i++)
    {
        if(arr[i] == value)
        {
            pos = i;
            break;
        }
    }
    if(pos == -1)
    {
        printf("Element not found\n");
        return n;
    }
    // deletion (shift left)
    for(i = pos; i < n-1; i++)
    {
        arr[i] = arr[i+1];
    }
    printf("Element deleted successfully\n");
    n--;
    return n;
}
void displayArray(int arr[],int n)
{
    int i;
    printf("Updated array:\n");
    for(i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}
int main()
{
    int arr[100],n,value;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter element to search and delete: ");
    scanf("%d",&value);

    n = searchDelete(arr,n,value);

    displayArray(arr,n);

    return 0;
}