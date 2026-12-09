#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Frequency
// Description : Counts the frequency of a specific element in an array
// Input : Array of integers and its length
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 9/12/2026
//
////////////////////////////////////////////////////////////
int Frequency(int Arr[], int iLength, int iNo)
{
    int i = 0;
    int iFreq = 0;
    

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] == iNo)
        {
            iFreq++;
        }
        
    }

    return iFreq;
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the number: \n");
    scanf("%d",&iValue);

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

    iRet = Frequency(p, iSize, iValue);

    printf("Result is : %d\n", iRet);

    free(p);

    return EXIT_SUCCESS;
}

    

