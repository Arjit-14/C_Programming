#include <stdio.h>

int main()
{
    int r1, c1, r2, c2;

    int i,j, k;

    // printf("Enter row and column of first matrix");
    // scanf("%d%d",&r1, &c1);

    // // printf("Enter row and column of second matrix");
    // // scanf("%d%d",&r2, &c2);

    // // if(r1 == r2 && c1 == c2)
    // // {
    //     int a[r1][c1];
    //     int b[r1][c1];
    //     int c[r1][c1];

    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c1; j++)
    //         {
    //             printf("Enter the value of row%d and column%d for first matrix \n",i, j);
    //             scanf("%d",&a[i][j]);
    //         }
    //     }

    //     for(i=0; i<r2; i++)
    //     {
    //         for(j=0; j<c2; j++)
    //         {
    //             printf("Enter the value of row%d and column%d for second matrix \n",i, j);
    //             scanf("%d",&b[i][j]);
    //         }
    //     }

    //     // for(i=0; i<r1; i++)
    //     // {
    //     //     for(j=0; j<c1; j++)
    //     //     {
    //     //         c[i][j] = a[i][j] + b[i][j];
    //     //     }
    //     // }

    //     printf("------MATRIX A-------\n");
    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c1; j++)
    //         {
    //             printf("%d  ",a[i][j]);
    //         }
    //         printf("\n");
    //     }

    //     printf("------MATRIX B-------\n");
    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c1; j++)
    //         {
    //             printf("%d  ",b[i][j]);
    //         }
    //         printf("\n");
    //     }

    //     printf("------MATRIX C-------\n");
    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c1; j++)
    //         {
    //             printf("%d  ",c[i][j]);
    //         }
    //         printf("\n");
    //     }

    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0 ;j<c1; j++)
    //         {
    //             printf("        %d ",a[i][j]);
    //         }


    //         for(j=0 ;j<c1; j++)
    //         {
    //             printf("        %d ",b[i][j]);
    //         }


    //         for(j=0 ;j<c1; j++)
    //         {
    //             printf("        %d",c[i][j]);
    //         }

    //         printf("\n");

    //     }

        // rowwise sum/ diagonal sum/ columnwise sum/ transpose/ multiplication

        //ROW WISE SUM
        // int row_s = 0;
        // for(i=0; i<r1; i++)
        // {
        //     for(j=0; j<c1; j++)
        //     {
        //         row_s +=a[i][j] + b[i][j];
        //     }
        //     printf("\n%dth row sum is %d",i, row_s);
        //     row_s = 0;
        // }

        //COLUMN WISE SUM
        // int col_s = 0;
        // for(j=0; j<c1; j++)
        // {
        //     for(i=0; i<r1; i++)
        //     {
        //         col_s +=a[i][j] + b[i][j];
        //     }
        //     printf("\n%dth column sum is %d",j, col_s);
        //     col_s = 0;
        // }

        //DIAGONAL SUM
        // int dig_s = 0;
        // for(i=0; i<r1; i++)
        // {
        //     for(j=0; j<c1; j++)
        //     {
        //         if(i==j)
        //         {
        //             dig_s +=a[i][j] + b[i][j];
        //         }
        //     }
        // }
        // printf("\nDiagonal sum is %d",dig_s);

        //TRANSPOSE
        // for(j=0; j<c1; j++)
        // {
        //     for(i=0; i<r1; i++)
        //     {
        //         printf("%d  ",a[i][j]);
        //     }
        //     printf("\n");
        // }
    // }

    // else {
    //     printf("Both MATRIX are not of same order");
    // }


    // Multiplication

    // printf("Enter row and column of first matrix");
    // scanf("%d%d",&r1, &c1);

    // printf("Enter row and column of second matrix");
    // scanf("%d%d",&r2, &c2);

    // if(c1 == r2)
    // {
    //     int a[r1][c1];
    //     int b[r2][c2];
    //     int c[r1][c2];

    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c1; j++)
    //         {
    //             printf("Enter the value of row%d and column%d for first matrix \n",i, j);
    //             scanf("%d",&a[i][j]);
    //         }
    //     }

    //     for(i=0; i<r2; i++)
    //     {
    //         for(j=0; j<c2; j++)
    //         {
    //             printf("Enter the value of row%d and column%d for second matrix \n",i, j);
    //             scanf("%d",&b[i][j]);
    //         }
    //     }

    //     for(i = 0; i < r1; i++) 
    //     {
    //         for(j = 0; j < c2; j++) 
    //         {
    //             c[i][j] = 0;
    //         }
    //     }

    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c2; j++)
    //         {
    //             for(k=0; k<c1; k++)
    //             {
    //                c[i][j] += a[i][k] * b[k][j];
    //             }
    //         }
    //     }

    //     printf("------MATRIX A-------\n");
    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c1; j++)
    //         {
    //             printf("%d  ",a[i][j]);
    //         }
    //         printf("\n");
    //     }

    //     printf("------MATRIX B-------\n");
    //     for(i=0; i<r2; i++)
    //     {
    //         for(j=0; j<c2; j++)
    //         {
    //             printf("%d  ",b[i][j]);
    //         }
    //         printf("\n");
    //     }

    //     printf("------MATRIX C-------\n");
    //     for(i=0; i<r1; i++)
    //     {
    //         for(j=0; j<c2; j++)
    //         {
    //             printf("%d  ",c[i][j]);
    //         }
    //         printf("\n");
    //     }

    // }

    // else
    // {
    //     printf("Columns of first matrix is not equal to rows of second matrix");
    // }
        

}
