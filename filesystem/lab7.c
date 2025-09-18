#include <stdio.h>

struct Employee
{
    char name[50];
    int age;
    char designation[30];
    float basic_pay;
};

int main()
{
    struct Employee st1[2];

    FILE *ptr;

    for(int i=0; i<2; i++)
    {
        printf("Enter details of employee%d\n",i+1);

        printf("Enter name, age designation and basic pay");
        scanf("%s %d %s %f", st1[i].name, &st1[i].age, st1[i].designation, &st1[i].basic_pay);
    }

    ptr = fopen("employee.dat", "wb");

    if(ptr == NULL)
    {
        printf("File opening error");
    }

    fwrite(st1, sizeof(struct Employee), 2, ptr);

    fclose(ptr);

    ptr = fopen("employee.dat", "rb");

    struct Employee temp;

    float bp = 0.0, hra = 0.0, ta = 0.0, da = 0.0, ma = 25000.0, gp = 0.0;
    float highest_gp = 0.0;
    float arr[2];
    int c=0;

    printf("Details of employee are \n");

    for(int i=0; i<2; i++)
    {
        fread(&temp, sizeof(struct Employee), 1, ptr);

        hra = temp.basic_pay * 0.25;

        da = temp.basic_pay * 0.30;

        if(temp.basic_pay  >= 100000)
           ta = temp.basic_pay * 0.05;
        else
           ta = temp.basic_pay * 0.03;

        gp = hra + da + ta + ma + temp.basic_pay;

        highest_gp = highest_gp > gp ? highest_gp: gp;

        arr[c++] = gp;


        printf("Name %s age %d Designation %s\n", temp.name, temp.age, temp.designation);
        printf("Basic pay: %f\n HRA: %f\n DA: %f \n Travelling Allowance:%f \n Medical Alolowance%f \n", temp.basic_pay, hra, da, ta, ma);
        printf("Gross Pay is %f\n",gp);
    }

    float temp1;

    for(int i=0; i<1; i++)
    {
        for(int j=i+1; j<2; j++)
        {
            if(arr[i] < arr[j])
            {
                temp1 = arr[j];
                arr[j] = arr[i];
                arr[i] = temp1;
            }
        }
    }

    printf("Top 5 Highest basic pays in descending order\n");

    for(int i=0; i<2; i++)
    {
        printf("%f", arr[i]);
    }

}