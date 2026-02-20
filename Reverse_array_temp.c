/*7. Reverse an array using:
a. Temporary array*/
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
    int temp[100],i;
    // store reverse into temp
    for(i = 0; i < n; i++)
    {
        temp[i] = arr[n-1-i];
    }
    // copy back to original array
    for(i = 0; i < n; i++)
    {
        arr[i] = temp[i];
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
    
    readArray(arr, n);

    reverseArray(arr, n);

    displayArray(arr, n);

    return 0;
}