/*12. Find the second largest element in an array.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int secondLargest(int arr[],int n)
{
    int i;
    int largest,secondLargest;
    if(n < 2)
        return -1;
    largest = arr[0];
    secondLargest = -1;
    for(i = 1; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i] > secondLargest)
        {
            secondLargest = arr[i];
        }
    }
    return secondLargest;
}

int main()
{
    int arr[100],n,result;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    result = secondLargest(arr,n);

    if(result == -1)
        printf("Second largest element does not exist\n");
    else
        printf("Second largest element = %d\n",result);

    return 0;
}