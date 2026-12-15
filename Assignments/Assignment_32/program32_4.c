#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Display
// Description : Displays characters from A to E
// Input : None
// Output : None
// Author : Aditya Vitthal Pagar
// Date : 15/12/2026
//
////////////////////////////////////////////////////////////
void Display()
{
    static char c = 'A';

    if(c <= 'E')
    {
        printf("%c\t",c);
        c++;
        Display();
    }
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    Display();
    return EXIT_SUCCESS;
}

    
