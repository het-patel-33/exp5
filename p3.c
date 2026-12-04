
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
    int i,j,k,n,temp;
    int a[100];

    printf("Enter a number of elements: ");
    scanf("%d",&n);

    printf("ENTER %d ELEMENTS IN ROWS\n",n);

    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    for ( i = 0; i < n; i++)
    {
        for ( j = i + 1; j < n ; j++)
        {
            if (a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            
        }
        
    }
    
    for ( i = 0; i < n; i++)
    {
        printf("%d \t",a[i]);
    }
    
    
    
    return 0;
}
