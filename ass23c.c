#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCnt=0;
    for(iCnt=iLength-1;iCnt>=0;iCnt--)
    {
        if(Arr[iCnt]==iNo)
        {
            return iCnt;
        }
    }
    return -1;
}
int main()
{
    int iSize=0,iRet=0,iCnt=0,iValue=0;
    int *p=NULL;

    printf("enter a number of elements");
    scanf("%d",&iSize);

    printf("enter a number ");
    scanf("%d",&iValue);
    
    p=(int*)malloc(iSize*sizeof(int));

    if(p==NULL)
    {
        printf("Unalble to allocate memory");
        return -1;
    }
    printf("enter %d elements",iSize);
    for(iCnt=0;iCnt<iSize;iCnt++)
    {
        printf("enter elements:%d",iCnt+1);
        scanf("%d",&p[iCnt]);
    }
    iRet=LastOcc(p,iSize,iValue);

    if(iRet==-1)
    {
        printf("there is no such number");
    }
    else{
        printf("Last occuerence of number is %d",iRet);
    }
    free(p);

    return 0;


}