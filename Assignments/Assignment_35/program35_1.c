#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : WhiteSpace
// Description : Counts the number of white spaces in a string
// Input : Character pointer
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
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
    scanf("%[^\n]s", arr);

    iRet = WhiteSpace(arr);

    printf("Number of white spaces : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
