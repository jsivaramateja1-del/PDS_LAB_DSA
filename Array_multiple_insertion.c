/*3. Insert multiple elements one by one and display the updated array after each insertion.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int insertSorted(int arr[],int n,int value)
{
    int i,pos;
    // find correct position
    for(i = 0; i < n; i++)
    {
        if(arr[i] > value)
            break;
    }
    pos = i;
    // shift elements right
    for(i = n-1; i >= pos; i--)
    {
        arr[i+1] = arr[i];
    }
    // insert element
    arr[pos] = value;
    n++;
    return n;
}
void displayArray(int arr[],int n)
{
    int i;
    for(i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}
int main()
{
    int arr[100],n,k,value,i;

    printf("Enter initial number of elements: ");
    scanf("%d",&n);

    if(n < 0 || n >= 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("How many elements to insert: ");
    scanf("%d",&k);

    if(n + k > 100)
    {
        printf("Not enough space in array\n");
        return 0;
    }

    for(i = 1; i <= k; i++)
    {
        printf("Enter element %d: ",i);
        scanf("%d",&value);

        n = insertSorted(arr,n,value);

        printf("Array after insertion %d:\n",i);
        displayArray(arr,n);
    }

    return 0;
}