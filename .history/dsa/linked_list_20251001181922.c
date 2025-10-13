//linked list
//dynamic mem allocation
//no contiguous memory allocated - accessing of each element - O(n) as not indexed bcoz not contiguous

// for singly linked list                                             //for arrays
//insertion at beginning - O(1)                                           O(n)
//insertion at end - O(1) (use tail pointer)                              O(1)
//deletion at beginning - O(1)                                            O(n)
//deletion at end - O(n)                                                  O(1)
//accessing of each element - O(n)                                        O(1)

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int val;
    struct node *next;
};

void insertBegin(struct node *head)                //O(1)
{
    int num;
    struct node *nd = (struct node*)malloc(sizeof(struct node));

    printf("Enter the value to be inserted\n");
    scanf("%d", &num);
    nd->val = num;
    nd->next = NULL;

    struct node *temp = head;
    head = nd;
    nd->next = temp;
}

void insertEnd(struct node *tail)                 //O(1)
{
    int num;
    struct node *nd = (struct node*)malloc(sizeof(struct node));

    printf("Enter the value to be inserted\n");
    scanf("%d", &num);
    nd->val = num;
    nd->next = NULL;

    tail->next = nd;
    tail = nd;
}

void deleteBegin(struct node *head)                //O(1)
{
    if(head!=NULL)
    {
        printf("Number deleted is %d",head->val);
        
        struct node *temp = head;
        head = head->next;
        free(temp);
    }
    else
    {
        printf("Empty linked list");
    }
}

void deleteEnd(struct node *tail, struct node *head)                   //O(n)
{
    struct node *temp;
    temp = tail;
    free(temp);

    temp = head;
    while(temp!=NULL)
    {
        temp = temp->next;

        if(temp==tail)
        {
            temp->next = NULL;
            
        }
    }
}


int main()
{
    int n, num;

    printf("Enter the number of elements of linked list\n");
    scanf("%d",&n);

    struct node *head = NULL;
    struct node *prev, *nd, *tail;

    //insertion 

    for(int i=0; i<n; i++)
    {

        nd = (struct node*)malloc(sizeof(struct node));

        if(nd == NULL)
        {
            printf("Memory allocation failed");
            return 0;
        }

        printf("Enter any number");
        scanf("%d",&num);
        nd->val = num;
        nd->next = NULL;

        if(head == NULL)
        {
            head = nd;
        }
        else
        {
            prev->next = nd;
        }

        prev = nd;
    }

    tail = prev;

    //display the linkd list

    struct node *ptr = head;

    while(ptr!=NULL)
    {
        printf("%d \n",ptr->val);
        // printf("%p \n",ptr->next);

        ptr = ptr->next;
    }


    // freeing the linked list

    struct node *temp;

    while(head!=NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

}
