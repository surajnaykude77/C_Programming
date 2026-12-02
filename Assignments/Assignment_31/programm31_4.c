//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and display all such a numbers which
//      contains 3 digits in it
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6

            Elements : 8225 665 3 76 953 854
    
    Output :  665 953 854

*/

#include<stdio.h>
#include<stdlib.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Digits
// Input          : Integer array, Integer
// Output         : None
// Description    : Displays element which contains 3 digits in it
// Date           : 02/12/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

void Digits(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= 100 && Arr[iCnt] <= 999) ||
           (Arr[iCnt] <= -100 && Arr[iCnt] >= -999))
        {
            printf("%d\t",Arr[iCnt]);
        }
    }
}

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;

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

    Digits(ptr, iSize);

    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}