//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and accept one another number as NO,
//     return index of first occurrence of that NO.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6
             NO = 66
             Elements : 85  66  3  66  93  88
    
    Output : 1

    Input  : N = 6
             NO = 12
             Elements : 85  11  3  15  11  111
    
    Output : -1
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : FirstOcc
// Input          : Integer array, Integer, Integer
// Output         : Integer
// Description    : Returns index of first occurrence of NO in the array
// Date           : 02/12/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
            break;
        }
    }
    return -1;
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue = 0;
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

    printf("Enter the number to search : \n");
    scanf("%d", &iValue);

    iRet = FirstOcc(ptr, iSize, iValue);

    printf("First occurrence of %d is : %d\n", iValue, iRet);

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}