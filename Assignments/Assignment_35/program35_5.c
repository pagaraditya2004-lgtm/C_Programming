#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Reverse
// Description : Reverses the digits of a number
// Input : Integer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Reverse(int iNo)
{
    static int iRev = 0;      

    if(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
        Reverse(iNo);
    }

    return iRev;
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

    iRet = Reverse(iValue);

    printf("Reversed number is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
