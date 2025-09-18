#include <stdio.h>
#include <stdlib.h>

struct Pets
{
    int petId;
    char name[30];
    char species[20];
    int age;
    float adoptionFee;
};

void displayAllPets(struct Pets p[], int n)
{
    printf("--- Details of Pet --- \n");
    for(int i=0; i<n; i++)
    {
        printf("\nID of pet is %d \n",(p + i)->petId);            //why not (*(p + i)->petId) it will be (*(p + i).petId)
        printf("Name of pet is %s \n",(p + i)->name);
        printf("Species of pet is %s \n",(p + i)->species);
        printf("Age of pet is %d \n",(p + i)->age);
        printf("Adoption Fee of pet is %f \n",(p + i)->adoptionFee);
    }
}

void SearchById(struct Pets p[], int n, int id)
{
    int c = 0;
    for(int i=0; i<n; i++)
    {
        if((p+i)->petId  == id)
        {
            printf("\nFound %d\n",(p + i)->petId);
            ++c;
            break;
        }
    }

    if(c==0)
    printf("Not found pet with id: %d\n",id);
}

void applyDiscount(struct Pets *p, float discount, int n)
{
    int id, c=0;
    printf("\nEnter petId on which discount has to be applied");
    scanf("%d",&id);

    for(int i=0; i<n; i++)
    {
        if((p + i)-> petId == id)
        {
            (p + i) ->adoptionFee = (p + i) ->adoptionFee - discount;
            ++c;
            break;
        }
    }

    if(c==0)
    {
        printf("Pet with petId %d does not exist", id);
    }

    displayAllPets(p,n);
}

void findLowestFeePet(struct Pets p[], int n)
{
    float min = p -> adoptionFee;
    int indx = 0;

    for(int i=1; i<n; i++)
    {
        if( (p+i)->adoptionFee < min )
        {
            min = (p+i)->adoptionFee;
            indx = i;
        }

    }

        printf("--- Details of lowest fee pet is ---- \n");

        printf("ID of pet is %d \n",(p + indx)->petId);           
        printf("Name of pet is %s \n",(p + indx)->name);
        printf("Species of pet is %s \n",(p + indx)->species);
        printf("Age of pet is %d \n",(p + indx)->age);
        printf("Adoption Fee of pet is %f \n",(p + indx)->adoptionFee);

}


int main()
{
    int n, i, id;
    float dis;

    printf("Enter the number of pets");
    scanf("%d",&n);

    struct Pets *pet = malloc(n * sizeof(struct Pets));

    if(pet == NULL)
    {
        printf("memory allocation failed");
        return 1;
    }

    for(i=0; i<n; i++)
    {
        printf("---- Enter petId, name, species, age, and adoptionFee of Pet %d ----\n",i+1);
        scanf("%d",&(pet + i)->petId);                    //arr[i] = *(arr + i) //arr = &arr[0]  //pet = &pet[0] //pet[i]  = *(pet+i)   //arr[i].name == pet[i].name
        scanf("%s",(pet + i)->name);                      // (pet + i)->name == (*(pet + i)).name   //(pet+i)->name == &(pet+i)->name[0] == &(*(pet+i)).name[0] == pet[i].name
        scanf("%s",(pet + i)->species);
        scanf("%d",&(pet + i)->age);                      // (pet + i) -> age  == (*(pet + i)).age
        scanf("%f",&(pet + i)->adoptionFee);
    }

    displayAllPets(pet, n);

    printf("---- Enter the petId needed to be searched ----\n");
    scanf("%d",&id);
    SearchById(pet, n, id);

    printf("---- Enter the discount amount given ----");
    scanf("%f",&dis);
    applyDiscount(pet, dis, n);

    findLowestFeePet(pet, n);

    free(pet);
}