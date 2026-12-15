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
int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        str++;
        Small(str);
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

    iRet = Small(arr);

    printf("Number of small letters : %d\n", iRet);

    return EXIT_SUCCESS;
}

    
