#include<stdio.h>
#include<stdlib.h> 

int ProductOdd(int Arr[], int iLength) {
    int iCnt = 0;
    int iProduct = 1; 
    int bOddFound = 0; 

    for(iCnt = 0; iCnt < iLength; iCnt++) {
        
        if(Arr[iCnt] % 2 != 0) {
            iProduct *= Arr[iCnt]; 
            bOddFound = 1; 
        }
    }

    if (bOddFound == 0) {
        return 0;
    }
    
    return iProduct;
}

int main() {
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements (N): ");
    scanf("%d", &iSize);

    p = (int*)malloc(iSize * sizeof(int));
    
    if(p == NULL) {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++) {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }


    iRet = ProductOdd(p, iSize);

    printf("Output: %d\\n", iRet);

   
    free(p);
    return 0;

}