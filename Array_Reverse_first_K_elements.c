/*8. Reverse only first K elements of an array.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
void reverseK(int arr[],int n,int k)
{
    int start = 0,end = k-1,temp;
    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
void displayArray(int arr[],int n)
{
    int i;
    printf("Array after reversing first K elements:\n");
    for(i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}
int main()
{
    int arr[100],n,k;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter K value: ");
    scanf("%d",&k);

    if(k <= 0 || k > n)
    {
        printf("Invalid K value\n");
        return 0;
    }

    reverseK(arr,n,k);

    displayArray(arr,n);

    return 0;
}