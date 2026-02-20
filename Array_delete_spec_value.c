/*5. Delete a specific value (not position) from the array.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}

int deleteValue(int arr[],int n,int value)
{
    int i,pos = -1;
    // search element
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
    // shift left
    for(i = pos; i < n-1; i++)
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
    int arr[100],n,value;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter value to delete: ");
    scanf("%d",&value);

    n = deleteValue(arr,n,value);
    displayArray(arr,n);

    return 0;
}