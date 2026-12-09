#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Difference
// Description : Calculates the difference between the sum of even and odd elements in an array
// Input : Array of integers and its length
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 9/12/2026
//
////////////////////////////////////////////////////////////
int Difference(int Arr[], int iLength)
{
    int i = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] % 2 == 0)
        {
            iEvenSum += Arr[i];
        }
        else
        {
            iOddSum += Arr[i];
        }
    }

    return (iEvenSum - iOddSum);
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    iRet = Difference(p, iSize);

    printf("Result is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}

    

