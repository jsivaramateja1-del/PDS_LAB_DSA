/*11. Count how many times a given element appears.*/
#include <stdio.h>
void readArray(int arr[],int n)
{
    int i;
    printf("Enter %d elements:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int countFrequency(int arr[],int n,int value)
{
    int i,count = 0;
    for(i = 0; i < n; i++)
    {
        if(arr[i] == value)
            count++;
    }
    return count;
}
int main()
{
    int arr[100],n,value,freq;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    if(n <= 0 || n > 100)
    {
        printf("Invalid size\n");
        return 0;
    }

    readArray(arr,n);

    printf("Enter element to count: ");
    scanf("%d",&value);

    freq = countFrequency(arr,n,value);

    printf("Element %d appears %d times\n",value,freq);

    return 0;
}