#include <stdio.h>

void main()
{
    int n, i;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n], even[n], odd[n];
    int e = 0, o = 0;

    printf("Enter %d integers:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if(arr[i] % 2 == 0)
        {
            even[e] = arr[i];
            e++;
        }
        else
        {
            odd[o] = arr[i];
            o++;
        }
    }

    printf("\nEven numbers are:\n");
    for(i = 0; i < e; i++)
    {
        printf("%d ", even[i]);
    }

    printf("\n\nOdd numbers are:\n");
    for(i = 0; i < o; i++)
    {
        printf("%d ", odd[i]);
    }

}