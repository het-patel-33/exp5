
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


/* Multiplication of two 3x3 matrices */

#include <stdio.h>

int main()
{
    int a[3][3], b[3][3], c[3][3];
    int i, j, k,l,m,n,o;

    printf("Enter elements of first matrix:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of second matrix:\n");

    for(l = 0; l < 3; l++)
    {
        for(m = 0; m < 3; m++)
        {
            scanf("%d", &b[l][m]);
        }
    }

    /* Matrix multiplication */

    for(n = 0; n < 3; n++)
    {
        for(o = 0; o < 3; o++)
        {
            c[n][o] = 0;

            for(k = 0; k < 3; k++)
            {
                c[n][o] += a[n][k] * b[k][o];
            }
        }
    }

    printf("Multiplication of two matrices:\n");

    for(n = 0; n < 3; n++)
    {
        for(o = 0; o < 3; o++)
        {
            printf("%d\t", c[n][o]);
        }

        printf("\n");
    }

    return 0;
}
