//////////////////////////////////////////////////////////////////////////
//
//  Q. Accept N numbers from user and check whether that numbers contains
//     11 in it or not.
//
//////////////////////////////////////////////////////////////////////////

/*
    Input  : N = 6

    Elements : 85  66  11  80  93  88
    
    Output : 11 is present

    Input  : N = 6

    Elements : 85  66  3  80  93  88
    
    Output : 11 is absent
*/

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//////////////////////////////////////////////////////////////////////////
//
// Function Name  : Check
// Input          : Integer array, Integer
// Output         : Boolean
// Description    : Checks whether 11 is present in the array or not
// Date           : 29/11/2026
// Author         : Suraj Navanath Naykude
//
//////////////////////////////////////////////////////////////////////////

bool Check(int Arr[], int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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
    bool bRet = false;

    printf("Enter the no of elements : \n");
    scanf("%d", &iSize);

    if(iSize <= 0)
    {
        printf("Error : invalid number of elements\n");
        return EXIT_FAILURE;
    }

    ptr = (int*)malloc(iSize * sizeof(int));

    // Guard against heap allocation failure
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

    bRet = Check(ptr, iSize);

    if(bRet == true)
    {
        printf("11 is present\n");
    }
    else
    {
        printf("11 is absent\n");
    }

    // Release heap memory and clear pointer to avoid a dangling pointer
    free(ptr);
    ptr = NULL;

    return EXIT_SUCCESS;
}