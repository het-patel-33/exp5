
/*Name = HETKUMAR MAHESHBHAI PATEL; 
  Class = F;
  Division = F2;
  Roll No = 110
*/

// this program made by het patel

#include <stdio.h>

int main()
{
    int a[10], n, i, index, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter index: ");
    scanf("%d", &index);

    printf("Enter element: ");
    scanf("%d", &element);

    // Shift elements to right
    for(i = n; i > index; i--)
    {
        a[i] = a[i - 1];
    }

    // Insert element
    a[index] = element;

    n++;

    printf("Array after insertion:\n");

    for(i = 0; i < n - 1; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
