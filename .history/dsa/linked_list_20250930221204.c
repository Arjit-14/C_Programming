#include <stdio.h>
#include <stdlib.h>

struct node
{
    int val;
    struct node *next;
};

int main()
{
    int n, num;

    printf("Enter the number of elements of linked list\n");
    scanf("%d",&n);

    struct node *head = NULL;
    struct node *prev;

    for(int i=0; i<n; i++)
    {

        struct node *nd = (struct node*)malloc(sizeof(struct node));

        if(nd == NULL)
        {
            printf("Memory allocation failed");
            return 0;
        }

        if(head == NULL)
        {
            head = nd;
        }
        else
        {

        }

        printf("Enter any number");
        scanf("%d",&num);
        nd->val = num;
        prev->next = nd;

        nd->next = NULL;

        prev = nd;

        printf("%d ", nd->val);
        printf("%d ", nd->next);

        printf("\n");

    }


    free(nd);
}