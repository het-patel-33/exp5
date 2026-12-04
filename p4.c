
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include<stdio.h>
int main()
{
    int i,j,temp,n,min,max,minpos,maxpos;
    int a[100];

    printf("Enter the number of Elements: ");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }

    min = a[0];
    max = a[0];

    minpos = 0;
    maxpos = 0; 
    
    for ( i = 0; i < n; i++)
    {
        if (a[i] < min)
        {
            min = a[i];
            minpos = i; 
        }
        
        if (a[i] > max)
        {
            max = a[i];
            maxpos = i;
        }
        
        
    }


    
    printf("minmum number is %d and their position is %d \n",min,minpos + 1);
    printf("maximum number is %d and their position is %d \n",max,maxpos + 1);
    
    temp = a[minpos];
    a[minpos] = a[maxpos];
    a[maxpos] = temp;
    
    
    for ( i = 0; i < n; i++)
    {
        printf("%d \t",a[i]);
    }
    

    
    return 0;
}
