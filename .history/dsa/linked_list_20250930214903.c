#include <stdio.h>
#include <stdlib.h>

struct node
{
    int val;
    struct node *next;
}nd;

int main()
{
    int n;
    printf("Enter the number of elements of linked list\n");
    scanf("%d",&n);

    nd = (struct node*)malloc(n * sizeof(struct node));
}