#include <stdio.h>
#include <stdlib.h>

void inputMarks(int *marks, int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        printf("Enter marks of student %d\n",(i+1));
        scanf("%d",(marks+i));
    }
}

void displayMarks(int *marks, int n)
{
    int i;
    for(i=0; i<n; i++)
    {
        printf("Marks of student%d is %d\n",i,*(marks+i));
    }
}

int findMax(int*marks, int n)
{
    int i;
    int max = *marks;
    for(i=0; i<n; i++)
    {
        if(*(marks+i) > max)
        {
           max = *(marks+i);
        }
    }
    return max;
}

int findMin(int*marks, int n)
{
    int i;
    int min = *marks;
    for(i=0; i<n; i++)
    {
        if(*(marks+i) < min)
        {
           min = *(marks+i);
        }
    }
    return min;
}

float findAverage(int*marks, int n)
{
    int i, s=0;
    float avg = 0.0;
    for(i=0; i<n; i++)
    {
        s +=*(marks+i);
    }
    avg = s/n;
    return avg;
}


int main()
{
    int n, max, min;
    float avg;
    int *ptr;

    printf("Enter number of students\n");
    scanf("%d",&n);

    ptr = (int *)malloc(n * sizeof(int));

    inputMarks(ptr, n);

    displayMarks(ptr, n);
    
    max = findMax(ptr, n);
    printf("Maximum marks obtained are %d\n",max);
    
    min = findMin(ptr, n);
    printf("Minimum marks obtained are %d\n",min);
    
    avg = findAverage(ptr, n);
    printf("Average marks obtained are %f\n",avg);

    free(ptr);

}