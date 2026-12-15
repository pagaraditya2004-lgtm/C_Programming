#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Fact
// Description : Calculates the factorial of a number
// Input : Integer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Fact(int iNo)
{
    static int ifact = 1;

    if(iNo != 0)
    {
        ifact = ifact * iNo;
        iNo--;
        Fact(iNo);
    }

    return ifact;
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

    iRet = Fact(iValue);

    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
