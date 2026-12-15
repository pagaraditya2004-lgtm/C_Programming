#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description : Displays numbers
// Input : integer
// Output : None
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
void Display(int iNo)
{
    static int iCnt = -1;

    if(iCnt == -1)
    {
        iCnt = iNo;
    }

    if(iCnt >= 1)
    {
        printf("%d\t",iCnt);
        iCnt--;
        Display(iNo);
    }
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iValue = 0;
    
    printf("Enter the number : \n");
    scanf("%d", &iValue);

    Display(iValue);
    return EXIT_SUCCESS;
}

    
