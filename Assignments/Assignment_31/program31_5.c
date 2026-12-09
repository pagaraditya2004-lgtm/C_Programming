#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : DigitSum
// Description : Display the sum of digits of each element from Array
// Input : Array of integers and its length
// Output : None
// Author : Aditya Vitthal Pagar
// Date : 9/12/2026
//
////////////////////////////////////////////////////////////
void DigitSum(int Arr[], int iLength)
{
    int i = 0, iSum = 0, iTemp = 0;

    for(i = 0; i < iLength; i++)
    {
        iTemp = Arr[i];
        while(iTemp != 0)
        {
            iSum += iTemp % 10;
            iTemp /= 10;
        }
        printf("Sum of digits of %d is : %d\n", Arr[i], iSum);
        iSum = 0;
    }
    
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    DigitSum(p, iSize);

    free(p);

    return EXIT_SUCCESS;
}

    
