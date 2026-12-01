//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and return product of all odd elements.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6
             Elements : 15  66  3  70  10  88
    
    Output : 45

    Input  : N = 6
             Elements : 44  66  72  70  10  88
    
    Output : 0
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Product
// Input          : Integer array, Integer
// Output         : Integer
// Description    : Returns product of all odd elements in the array
// Date           : 02/12/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

int Product(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMult = 1;
    bool bFlag = false;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 != 0)
        {
            iMult = iMult * Arr[iCnt];
            bFlag = true;
        }
    }

    if(bFlag == false)
    {
        return 0;
    }
    else
    {
        return iMult;
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter the no of elements : \n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Error : invalid number of elements\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(iSize * sizeof(int));

    if(NULL == ptr)
    {
        printf("Error : unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = Product(ptr, iSize);

    printf("Product of all odd elements is : %d\n", iRet);

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}