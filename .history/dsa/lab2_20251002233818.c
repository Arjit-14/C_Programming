#include <stdio.h>

void push(int arr[], int rear, int n)
{
    int num; 

    if(rear == n-1)
    {
        printf("Overflow\n");
        return ;
    }

    printf("Enter any number\n");
    scanf("%d",&num);

    ++rear;
    arr[rear] = num;
}

int main()
{
    int arr[6];
    int front = -1;
    int rear = -1;

    push(arr, rear, 6);
    
    pop(arr, front);

}