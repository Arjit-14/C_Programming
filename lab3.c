#include <stdio.h>
#include "domain_constants.h"

int main() {
   
    int ch, ch1, pId, accNo, rollNo, playerID;
    char name[LEN], accHolder[LEN], studentName[LEN], playerName[LEN];
    float temp, interestRate, percentage, score;
    double bp, balance, cgpa, tm;
    char gender, accType, grade, level,n;
    bool x = true;


    
    
    do{   

    printf("-----------------------------------------------------------------------\n");
    printf("Choose any domain from 1.Medical 2.Banking 3.Education 4.Gaming 5.Exit \n");
    scanf("%d",&ch);

    switch(ch)
    {

    case 1:
    
    printf("Relevant Attributes for Medical domain are:\n");
    printf("-----------------------------------------------------------------------\n");
    printf("Name - String\n");
    printf("Patient ID - int\n");
    printf("Temperature - float\n");
    printf("Blood Pressure - double\n");
    printf("Gender - char\n");

    printf("-----------------------------------------------------------------------\n");
    printf("Enter what user wants A - Input Values to Attributes B - Display Attributes along with values \n");
    scanf(" %c",&n);
    
    if(n=='A')
    {
    printf("-----------------------------------------------------------------------\n");
    printf("Please enter value for each attributes in the same order and based on the data type mentioned");
    scanf("%s",&name);
    scanf("%d",&pId);
    scanf("%f",&temp);
    scanf("%lf",&bp);
    scanf(" %c",&gender);
    }
    

    else if(n=='B')
    {
    printf("-----------------------------------------------------------------------\n");
    printf("Name: %s\n",name);
    printf("Patient ID: %d\n",pId);
    printf("Temperature: %f\n",temp);
    printf("Blood Pressure: %f\n",bp);
    printf("Gender :%c\n",gender); 
    }
    

    break;
        
    case 2:
    printf("Relevant Attributes for Banking domain are:\n");
    printf("-----------------------------------------------------------------------\n");
    printf("Account Holder Name - String\n");
    printf("Account Number - int\n");
    printf("Balance - double\n");
    printf("Interest Rate - float\n");
    printf("Account Type - char\n");
        
    printf("-----------------------------------------------------------------------\n");
    printf("Enter what user wants A - Input Values to Attributes B - Display Attributes along with values\n");
    scanf(" %c",&n);
    
        if(n=='A')
        {
        printf("-----------------------------------------------------------------------\n");
        printf("Please enter value for each attribute in the same order based on the data type mentioned\n");
        scanf("%s", &accHolder);
        scanf("%d", &accNo);
        scanf("%lf", &balance);
        scanf("%f", &interestRate);
        scanf(" %c", &accType);
        }

        else if(n=='B')
        {
            printf("-----------------------------------------------------------------------\n");
        printf("Account Holder Name: %s\n", accHolder);
        printf("Account Number: %d\n", accNo);
        printf("Balance: %f\n", balance);
        printf("Interest Rate: %f\n", interestRate);
        printf("Account Type: %c\n", accType);
        }


        break;
        
        case 3:
        printf("Relevant Attributes for Education domain are:\n");
            printf("-----------------------------------------------------------------------\n");
        printf("Student Name - String\n");
        printf("Roll Number - int\n");
        printf("Percentage - float\n");
        printf("CGPA - double\n");
        printf("Grade - char\n");
        
            printf("-----------------------------------------------------------------------\n");
    printf("Enter what user wants A - Input Values to Attributes B - Display Attributes along with values \n");
    scanf(" %c",&n);
        
        
        if(n=='A')
        {
                printf("-----------------------------------------------------------------------\n");
        printf("Please enter value for each attribute in the same order based on the data type mentioned\n");

        scanf("%s", &studentName);
        scanf("%d", &rollNo);
        scanf("%f", &percentage);
        scanf("%lf", &cgpa);
        scanf(" %c", &grade);
        }

        else if(n=='B')
        {
                printf("-----------------------------------------------------------------------\n");
        printf("Student Name: %s\n", studentName);
        printf("Roll Number: %d\n", rollNo);
        printf("Percentage: %f\n", percentage);
        printf("CGPA: %f\n", cgpa);
        printf("Grade: %c\n", grade);
        }


        
        break;
        
        case 4:
        printf("Relevant Attributes for Gaming domain are:\n");
            printf("-----------------------------------------------------------------------\n");
        printf("Player Name - String\n");
        printf("Player ID - int\n");
        printf("Score - float\n");
        printf("Completion Time - double\n");
        printf("Level - char\n");
        
        
            printf("-----------------------------------------------------------------------\n");
    printf("Enetr what user wants A - Input Values to Attributes B - Display Attributes along with values \n");
    scanf(" %c",&n);
    
    if(n=='A')
    {
            printf("-----------------------------------------------------------------------\n");
        printf("Please enter value for each attribute in the same order based on the data type mentioned\n");
        scanf("%s", &playerName);
        scanf("%d", &playerID);
        scanf("%f", &score);
        scanf("%lf", &tm);
        scanf(" %c", &level);
    }


        else if(n=='B')
        {
                printf("-----------------------------------------------------------------------\n");
        printf("Player Name: %s\n", playerName);
        printf("Player ID: %d\n", playerID);
        printf("Score: %f\n", score);
        printf("Completion Time: %f\n", tm);
        printf("Level: %c\n", level);
        }
 

        break;
        
        case 5:
        printf("Exit");
        break;
        
        default:
        printf("Invalid Input! Please Choose Again0");

    }
}while(ch!=5);

    return 0;
}
