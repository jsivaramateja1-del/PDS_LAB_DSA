/*13. Student marks stored in array:
a. Insert new student marks
b. Delete failed student marks (< 40)
c. Reverse marks list
d. Display class average*/
#include <stdio.h>
void readMarks(int arr[],int n)
{
    int i;
    printf("Enter %d student marks:\n",n);
    for(i = 0; i < n; i++)
        scanf("%d",&arr[i]);
}
int insertMark(int arr[],int n,int mark)
{
    arr[n] = mark;
    n++;
    return n;
}
int deleteFailed(int arr[],int n)
{
    int i, j;
    for(i = 0; i < n; i++)
    {
        if(arr[i] < 40)
        {
            // shift left
            for(j = i; j < n-1; j++)
                arr[j] = arr[j+1];
            n--;
            i--;   // recheck new element at this position
        }
    }
    return n;
}
void reverseMarks(int arr[],int n)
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
float average(int arr[],int n)
{
    int i,sum = 0;
    for(i = 0; i < n; i++)
        sum += arr[i];
    return (float)sum / n;
}
void display(int arr[],int n)
{
    int i;
    for(i = 0; i < n; i++)
        printf("%d ",arr[i]);
    printf("\n");
}
int main()
{
    int arr[100],n,newMark;
    float avg;

    printf("Enter number of students: ");
    scanf("%d",&n);

    if(n <= 0 || n >= 100)
    {
        printf("Invalid number of students\n");
        return 0;
    }
    readMarks(arr, n);

    // a) Insert new student mark
    printf("Enter new student mark to insert: ");
    scanf("%d",&newMark);
    n = insertMark(arr,n,newMark);

    printf("After inserting mark:\n");
    display(arr,n);

    // b) Delete failed students
    n = deleteFailed(arr,n);
    printf("After deleting failed students (<40):\n");
    display(arr,n);

    // c) Reverse marks
    reverseMarks(arr,n);
    printf("After reversing marks:\n");
    display(arr,n);

    // d) Class average
    avg = average(arr,n);
    printf("Class average = %.2f\n",avg);

    return 0;
}