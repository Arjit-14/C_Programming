#include <stdio.h>
#include <stdlib.h>

struct Students
{
    int roll;
    char name[20];
    int total;
};

int main()
{

    int n;
    struct Students *p;

    printf("Enter number of students");
    scanf("%d",&n);
 
    p = (struct Students*)malloc(n*sizeof(struct Students));

    for(int i=0; i<n; i++)
    {
        printf("Enter roll number, name and total PCM mark of student%d\n",i+1);
        scanf("%d %s %d",&(p+i)->roll, (p+i)->name, &(p+i)->total);
    }

    for(int i=0; i<n; i++)
    {
        printf("%d roll no's name is %s and total is %d\n",(p+i)->roll, (p+i)->name, (p+i)->total);
    }


}