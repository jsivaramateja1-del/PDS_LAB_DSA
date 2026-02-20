/*6. Delete all duplicate elements from an array.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int deleteDuplicates(int arr[],int n)
{
    int i, j, k;
    for(i = 0; i < n; i++)
    {
        for(j = i+1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                // shift left
                for(k = j; k < n-1; k++)
                {
                    arr[k] = arr[k+1];
                }
                n--;
                j--;   // IMPORTANT to check the new element at j after shifting
            }
        }
    }
    return n;
}
void displayArray(int arr[],int n)
{
    int i;
    printf("Array after removing duplicates:\n");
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

    n = deleteDuplicates(arr,n);

    displayArray(arr,n);

    return 0;
}