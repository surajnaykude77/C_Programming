//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and accept one another number as NO,
//     check whether NO is predent or not.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6
             NO = 66
             Elements : 85  66  3  66  93  88
    
    Output : No is present

    Input  : N = 6
             NO = 12
             Elements : 85  11  3  15  11  111
    
    Output : No is not present
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Frequency
// Input          : Integer array, Integer, Integer
// Output         : Integer
// Description    : Returns frequency of given number NO in the array
// Date           : 29/11/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength, int iNo)
{
    int iCount = 0;
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
    bool bRet = false;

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

    printf("Enter the number to search : \n");
    scanf("%d", &iValue);

    bRet = Check(ptr, iSize, iValue);

    if(bRet)
    {
        printf("No is present");
    }
    else
    {
        printf("No is not present");
    }

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}