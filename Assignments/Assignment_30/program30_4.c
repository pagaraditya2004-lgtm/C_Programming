#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Range
// Description : Displays elements in an array that are within a specified range
// Input : Array of integers and its length
// Output : None
// Author : Aditya Vitthal Pagar
// Date : 9/12/2026
//
////////////////////////////////////////////////////////////
void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int i = 0; 

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] > iStart && Arr[i] < iEnd)
        {
            printf("%d\t", Arr[i]);
        }
    }
}


///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iSize = 0, iCnt = 0, iValue1 = 0, iValue2 = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the start and end values : \n");
    scanf("%d %d",&iValue1,&iValue2);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements : \n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    Range(p, iSize, iValue1, iValue2);

    return EXIT_SUCCESS;
}



