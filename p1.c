
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel


/* find out sum and average of N numbers using array */


#include<stdio.h>
int main()
{
    int i,n,sum = 0,a[1000];
    int keys;
    float average;

    printf("ENTER ANY NUMBER FOR SUM AND AVERAGE : ");
    scanf("%d",&n);

        for ( i = 0; i < n; i++)
        {
            
            scanf("%d",&a[i]);
            sum += a[i];
            
        }
            average = (float)sum/n;
    printf("SUM: %d\n",sum);
    printf("AVERAGE:%-015.2f",average );
        


    return 0;
}
