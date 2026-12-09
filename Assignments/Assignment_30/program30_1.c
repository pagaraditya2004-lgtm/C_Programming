#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;
#define TRUE 1  
#define FALSE 0

////////////////////////////////////////////////////////////
//
// Function Name : Check
// Description : Checks if a specific element is present in an array
// Input : Array of integers and its length and the specific element to check
// Output : BOOL
// Author : Aditya Vitthal Pagar
// Date : 9/12/2026
//
////////////////////////////////////////////////////////////
BOOL Check(int Arr[], int iLength, int iNo)
{
    int i = 0;
    BOOL bFlag = FALSE;
    

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] == iNo)
        {
            bFlag = TRUE;
            break;
        }
        
    }

    return bFlag;
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    BOOL bRet = FALSE;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the number to search : \n");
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

    bRet = Check(p, iSize, iValue);

    if(bRet)
    {
        printf("%d is present\n", iValue);
    }
    else
    {
        printf("%d is not present\n", iValue);
    }

    free(p);

    return EXIT_SUCCESS;
}

    

