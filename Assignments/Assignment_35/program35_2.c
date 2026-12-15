#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Max
// Description : Calculates the maximum digit
// Input : Integer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Max(int iNo)
{
    static int iMax = 0;

    if(iNo != 0)
    {
        if(iNo % 10 > iMax)
        {
            iMax = iNo % 10;
        }
        iNo = iNo / 10;
        Max(iNo);
    }

    return iMax;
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

    iRet = Max(iValue);

    printf("Maximum digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
