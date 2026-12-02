//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and return smallest number
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6

            Elements : 85  66  3  76  93  88
    
    Output : 9

*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : smallest
// Input          : Integer array, Integer
// Output         : Integer (smallest element)
// Description    : Displays smallest element
// Date           : 02/12/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

int smallest(int Arr[], int iLength)
{
    int iCnt = 0;
    int iMin = Arr[0];

    for(iCnt = 1; iCnt < iLength; iCnt ++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        }
    }

    return iMin;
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

    iRet = smallest(ptr, iSize);

    printf("smallest element is %d",iRet);

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}