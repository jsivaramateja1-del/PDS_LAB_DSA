/*2. Insert an element in a sorted array at the correct position.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements (in sorted order):\n", n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int insertSorted(int arr[],int n,int value)
{
    int i, pos;
    // find correct position
    for( i = 0; i < n; i++)
    {
        if(arr[i] > value)
            break;
    }
    pos = i;   // insertion index
    // shift elements right
    for( i = n-1; i >= pos; i--)
    {
        arr[i+1] = arr[i];
    }
    // insert value
    arr[pos] = value;
    n++;
    return n;
}

void displayArray(int arr[],int n)
{
    int i;
    printf("Array after insertion:\n");
    for( i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}

int main()
{
    int arr[100],n,value;
    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n >= 100)
    {
        printf("Invalid size.\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter element to insert: ");
    scanf("%d",&value);

    n = insertSorted(arr,n,value);

    displayArray(arr,n);

    return 0;
}
