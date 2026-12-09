#include<stdio.h>
#include<stdlib.h>

////////////////////////////////////////////////////////////
//
// Function Name : Product
// Description : Calculates the product of all odd elements in an array
// Input : Array of integers and its length
// Output : Integer
// Author : Aditya Vitthal Pagar
// Date : 9/12/2026
//
////////////////////////////////////////////////////////////
int Product(int Arr[], int iLength)
{
    int i = 0; 
    int iOddProduct = 1;   

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] % 2 != 0)
        {
            iOddProduct *= Arr[i];
        }
    
    }
    return iOddProduct;
}



///////////////////////////////////////////////////
//
//  Entry point of the application
//
///////////////////////////////////////////////////
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter the number of elements : \n");
    scanf("%d",&iSize);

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

    iRet = Product(p, iSize);

    printf("Product of odd elements is : %d\n",iRet);

    free(p);

    return EXIT_SUCCESS;
}

    

