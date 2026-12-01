//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and accept Range, Display all elements
//     from that range.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6
             Start = 60
             End = 90
             Elements : 85  66  3  76  93  88
    
    Output : 85  66  76  88

    Input  : N = 6
             Start = 30
             End = 50
             Elements : 85  66  3  76  93  88
    
    Output : 
*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Range
// Input          : Integer array, Integer, Integer, Integer
// Output         : None
// Description    : Displays all elements within the given range
// Date           : 02/12/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart) && (Arr[iCnt] <= iEnd))
        {
            printf("%d\t", Arr[iCnt]);
        }
    }
    printf("\n");
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iValue1 = 0;
    int iValue2 = 0;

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

    printf("Enter the starting point : \n");
    scanf("%d", &iValue1);

    printf("Enter the ending point : \n");
    scanf("%d", &iValue2);

    Range(ptr, iSize, iValue1, iValue2);

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}