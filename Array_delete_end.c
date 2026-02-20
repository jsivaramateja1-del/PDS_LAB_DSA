/*4. Delete an element from:
  b. End*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int deleteEnd(int n)
{
    n--;      // simply reduce size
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
    int arr[100],n;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    n = deleteEnd(n);

    displayArray(arr,n);

    return 0;
}