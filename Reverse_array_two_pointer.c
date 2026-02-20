/*7 .b Reverse an Array using In-Place Swapping (Two Pointer Method)*/
#include <stdio.h>

void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
void reverseArray(int arr[],int n)
{
    int start = 0,end = n-1,temp;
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
    printf("Reversed array:\n");
    for(i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}
int main()
{
    int arr[100],n;

    printf("Enter number of elements: ");
    scanf("%d",&n);
    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    reverseArray(arr,n);

    displayArray(arr,n);

    return 0;
}