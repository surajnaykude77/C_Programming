//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and return frequency of 11 from it.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6

    Elements : 85  66  3  15  93  88
    
    Output : 0

    Input  : N = 6

    Elements : 85  11  3  15  11  111
    
    Output : 2
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Frequency
// Input          : Integer array, Integer
// Output         : Integer
// Description    : Returns frequency of 11 in the array
// Date           : 29/11/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength)
{
    int iCount = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
    }
    return iCount;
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

    printf("Frequency of 11 is : %d\n", iRet);

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}