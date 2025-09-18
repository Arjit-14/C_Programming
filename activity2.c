#include <stdio.h>
#include <stdlib.h>

struct books
{
    char title[50];
    char author[30];
    float price;
    int no_of_copies;
};

void displayBooks(struct books *p, int n)
{
    for(int i=0; i<n; i++)
    {
        printf("Details of Book%d",i+1);
        printf("Title %s\n",(p+i)->title);
        printf("Author %s\n",(p+i)->author);
        printf("Price %f\n",(p+i)->price);
        printf("Number of copies %d\n",(p+i)->no_of_copies);
    }
    
}

void updatePrice(struct books *p, int n)
{
    int index, newPrice;

    printf("Enter the index of the book whose price is to be updated\n");
    scanf("%d",&index);

    printf("Ener the new price");
    scanf("%d",&newPrice);
    (p+ (--index))->price = newPrice;

    displayBooks(p, n);

}

void findHighestPrice(struct books *p, int n)
{
    int maxPrice = p->price;
    int indx;

    for(int i=1; i<n; i++)
    {
        if(((p+i)->price) > maxPrice)
        {
            maxPrice = (p+i)->price;
            indx = i;
        }
    }

    printf("%d is highest price at index %d",maxPrice, indx);
    
}



int main()
{
    int n;


    printf("Enter Number of books\n");
    scanf("%d",&n);

    struct books *p = (struct books *) malloc(n * sizeof(struct books));
 
    for(int i=0; i<n; i++)
    {
        printf("Enter title, author, price and number of copies of book%d \n",i+1);
        scanf("%s", (p+i)->title);
        scanf("%s", (p+i)->author);
        scanf("%f", &(p+i)->price);
        scanf("%d", &(p+i)->no_of_copies);
    }

    displayBooks(p, n);

    updatePrice(p, n);

    findHighestPrice(p, n);

    free(p);
}