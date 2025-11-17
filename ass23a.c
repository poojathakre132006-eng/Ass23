#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define TRUE 1
#define FALSE 0

typedef int*IPTR;


bool Check(int Arr[],int iLength,int iNo)
{
    int iCount=0;
    int iCnt=0;
    for(iCnt=0;iCnt<=iLength;iCnt++)
{
    if(Arr[iCnt]==iNo)
    {
        return TRUE;
    }
    
}
 return FALSE;
}
int main()
{
    int iSize=0,iCnt=0,iValue=0,iRet=0;
    bool bRet=false;
    IPTR iPtr=NULL;

    printf("enter the numbere of elements:");
    scanf("%d",&iSize);

    printf("enter the numbere of elements:");
    scanf("%d",&iValue);

    iPtr=(IPTR)malloc(iSize*sizeof(int));

    if(NULL==iPtr)
    {
        printf("Unable to allocate the memory\n");
        return -1;
    }

    printf("enter %d elements:\n",iSize);

    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("enter element:%d",iCnt+1);
        scanf("%d",&iPtr[iCnt]);
    }
   
    

    bRet=Check(iPtr,iSize,iValue);
   if(bRet==TRUE)
   {
    printf("%d is present in the data\n");
   }
   else{
    printf("%d is not present in the data\n");
   }

    
    free(iPtr);
    return 0;
}