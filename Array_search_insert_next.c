/*10. Search an element and insert another element next to it.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}

int searchInsert(int arr[],int n,int key,int value)
{
    int i,pos = -1;
    // search element
    for(i = 0; i < n; i++)
    {
        if(arr[i] == key)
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
    // shift right
    for(i = n-1; i > pos; i--)
    {
        arr[i+1] = arr[i];
    }
    // insert after found element
    arr[pos+1] = value;
    n++;
    printf("Element inserted successfully\n");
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
    int arr[100],n,key,value;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n >= 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter element to search: ");
    scanf("%d",&key);

    printf("Enter element to insert: ");
    scanf("%d",&value);

    n = searchInsert(arr,n,key,value);

    displayArray(arr,n);

    return 0;
}