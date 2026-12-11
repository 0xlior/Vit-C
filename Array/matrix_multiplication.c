#include <stdio.h>


int main()
{
    int r1, c1, r2, c2;
    printf("Enter row and col for first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter row and col for second matrix: ");
    scanf("%d %d", &r2, &c2);

    while(c1!=r2)
    {
        printf("Error!\nEnter row and col for first matrix: ");
    scanf("%d %d", &r1, &c1);
    printf("Enter row and col for second matrix: ");
    scanf("%d %d", &r2, &c2);
    }

    int a[r1][c1];
    int b[r2][c2];
    int c[r1][c2];
    printf("Enter 1st matrix elements: ");
    for(int i=0; i<r1; i++)
    {
        for(int j=0; j<c1; j++)
            scanf("%d", &a[i][j]);

    }
    printf("Enter 2nd matrix elements: ");
    for(int i=0; i<r2; i++)
    {
        for(int j=0; j<c2; j++)
            scanf("%d", &b[i][j]);
    }

    for(int i=0; i<r1; i++)
    {
        for(int j=0; j<c2; j++)
        {
            c[i][j]=0;
            for(int k=0; k<r2; k++)
                c[i][j]+=a[i][k]*b[k][j];
        }
    }
    printf("the new matrix is: \n");
    for(int i=0; i<r1; i++)
    {
        for(int j=0; j<c2; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

}
