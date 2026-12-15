#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Strlen
// Description : Calculates the length of a string
// Input : Character pointer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int Strlen(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        iCount++;
        str++;
        Strlen(str);
    }

    return iCount;
}

///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter the String : \n");
    scanf("%s", arr);

    iRet = Strlen(arr);

    printf("Length is : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
