#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and return frequency of even numbers.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6

    Elements : 85  66  3  80  93  88
    
    Output : 3
*/

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : CountEven
// Input          : Integer array, Integer
// Output         : Integer
// Description    : Returns count of even elements in array
// Date           : 29/11/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

int CountEven(int Arr[],int iLength)
{
    int iCount = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int iSize = 0;
    int iCnt = 0;
    int *ptr = NULL;
    int iRet = 0;

    printf("Enter the no of elements : \n");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Error : invalid number of elements\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(iSize * sizeof(int));

    if( NULL == ptr)
    {
        printf("Error : unable to allocate memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter the elements : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = CountEven(ptr,iSize);

    printf("frequency of even number is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}