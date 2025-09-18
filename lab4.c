// 2
// #include <stdio.h>
// #include <stdbool.h>

// bool palindrome(int n)
// {
//     int r, rev=0, n1=n;
//     while(n!=0)
//     {
//         r=n%10;
//         rev=(rev*10)+r;
//         n=n/10;
//     }
//     if(n1 == rev)
//     return true;
//     else
//     return false;
    
// }

// int main()
// {
//     int i, j, c=0;

//     for(i=100; i<1000; i++)
//     {
//         for(j=2; j<i; j++)
//         {
//             if(i%j == 0)
//             {
//                 ++c;
//                 break;
//             }
//         }

//         if(c==0)
//         {
//             if(palindrome(i) == true)
//             printf("%d \t",i);
//         }

//         c=0;
//     }

//     return 0;
// }


// 1

// #include <stdio.h>
// #include <string.h>

// int main()
// {
//     char start[6], end[6], nt[6];
//     char res='y';
//     int ch, hr, min, tot_min, nh, nm, h1,m1,h2,m2, nh1,nm1, nh2, nm2, diff;

// do
// {
//     printf("Enter your choice\n");
//     printf("1. Enter login time\n2. Enter logout time\n3. Show total minutes of login time\n4. Convert total minutes back to HH:MM\n5. Show difference between login and logout time\n");

//     scanf("%d",&ch);

//     switch(ch)
//     {
//         case 1:
//         printf("Enter your login time in 24hr format like 12:50\n");
//         scanf("%5s",start);
//        // fgets(start, sizeof(start), stdin);
//         printf("Successfully logged in at %s\n",start);
//         break;


//         case 2:
//         printf("Enter your logout time in 24hr format like 12:50\n");
//         scanf("%5s",end);
//         printf("Successfully logged out at %s\n",end);
//         break;


//         case 3:
//         if(sscanf(start, "%d:%d",&hr, &min) == 2)
//         {
//             tot_min = (hr*60) + min;
//             printf("Total minutes in %s is %d\n", start, tot_min);
//         }
//         else
//         printf("Invalid time Format");

//         break;


//         case 4:
//         if(sscanf(start, "%d:%d", &hr,&min) == 2)
//         {
//             tot_min = (hr*60) + min;
//             nh = tot_min/60;
//             nm = tot_min%60;
// //             // nt = nh + ":" + nm;
//             snprintf(nt, sizeof(nt), "%02d:%02d", nh, nm);
//         printf("The time of %d minutes is %s\n",tot_min, nt);
//         }
//         else
//         {
//             printf("Invalid time Format");
//         }

//         break;


//         case 5:
//         if(sscanf(start, "%d:%d", &h1,&m1)==2 && sscanf(end, "%d:%d", &h2,&m2)==2)
//         {
//         nm1 = h1*60+m1;
//         nm2 = h2*60+m2;
//         diff = nm2-nm1;
//         if(diff < 0)
//         {
//             diff+=24*60;
//         }
//         nh=diff/60;
//         nm=diff%60;
//         // nt = nh + ":" + nm;
//         snprintf(nt, sizeof(nt), "%02d:%02d", nh, nm);
//         printf("The difference of time between %s and %s is %s\n",start,end,nt);
//         }
//         else
//         {
//             printf("Invalid time format");
//         }

//         break;


//         default:
//         printf("Invalid choice");
//     }

//         printf("Do you want to use the system y-yes or n-no\n");
//         scanf(" %c",&res);
    
// }while(res == 'y' || res=='Y');


//     return 0;

// }

// string = char array - scanf, fgets
    // char op[50];

    // printf("Enter any string\n");
    // // scanf("%s",op);                //one word
    // // fgets(op, sizeof(op), stdin);  //more than one word

    // printf("%s",op);