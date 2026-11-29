//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and return difference between frequency of
//     even number and odd numbers.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 7

    Elements : 85  66  3  80  93  88  90
    
    Output : 1 (4 - 3)
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Frequency
// Input          : Integer array, Integer
// Output         : Integer
// Description    : Returns difference between frequency of even and odd numbers
// Date           : 29/11/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iEvenCnt = 0, iOddCnt = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCnt++;
        }
        else
        {
            iOddCnt++;
        }
    }
    return (iEvenCnt - iOddCnt);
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

    iRet = Frequency(ptr, iSize);

    printf("Difference between frequency of even and odd numbers is : %d\n", iRet);

    free(ptr);

    return EXIT_SUCCESS;
}