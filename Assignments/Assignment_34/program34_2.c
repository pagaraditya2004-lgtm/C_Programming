#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Sum
// Description : Calculates the sum of digits
// Input : Integer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Sum(int iNo)
{
    static int iSum = 0;

    if(iNo != 0)
    {
        iSum = iSum + (iNo % 10);
        iNo = iNo / 10;
        Sum(iNo);
    }

    return iSum;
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

    iRet = Sum(iValue);

    printf("Sum is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
