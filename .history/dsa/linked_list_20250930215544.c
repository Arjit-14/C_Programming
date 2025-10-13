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

    struct node *head = NULL;

    nd = (struct node*)malloc(sizeof(struct node));

    if(nd == NULL)
    {
        printf("Memory not allocated");
        return;
    }

    head = nd;

    nd.val = 9;
    nd.next = NULL;

    printf("%d ", nd.val);
    printf("%d ", nd.next);

    free(nd);
}