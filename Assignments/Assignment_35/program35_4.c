#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Min
// Description : Calculates the minimum digit
// Input : Integer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Min(int iNo)
{
    static int iMin = 9;        // Initialize to maximum digit

    if(iNo != 0)
    {
        if(iNo % 10 < iMin)
        {
            iMin = iNo % 10;
        }
        iNo = iNo / 10;
        Min(iNo);
    }

    return iMin;
}

///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("Minimum digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
