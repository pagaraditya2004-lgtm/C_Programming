#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Mult
// Description : Calculates the product of digits
// Input : Integer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Mult(int iNo)
{
    static int iProduct = 1;

    if(iNo != 0)
    {
        iProduct = iProduct * (iNo % 10);
        iNo = iNo / 10;
        Mult(iNo);
    }

    return iProduct;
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

    iRet = Mult(iValue);

    printf("Product is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
