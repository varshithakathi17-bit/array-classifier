#include<stdio.h>
int main()
{
    int original[100],evenArr[100],oddArr[100];
    int n,i,j,t;
    int evenCount=0,oddCount=0,p=0,ne=0,z=0;

    printf("enter n value: ");
    scanf("%d",&n);
    if(n<1 || n>100)
    {
        printf("wrong size");
        return 0;
    }

    printf("enter numbers: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&original[i]);
        if(original[i]%2==0)
        {
            evenArr[evenCount]=original[i];
            evenCount++;
        }
        else
        {
            oddArr[oddCount]=original[i];
            oddCount++;
        }
        if(original[i]>0)
            p++;
        else if(original[i]<0)
            ne++;
        else
            z++;
    }

    for(i=0;i<evenCount;i++)
        for(j=i+1;j<evenCount;j++)
            if(evenArr[i]>evenArr[j])
            {
                t=evenArr[i];
                evenArr[i]=evenArr[j];
                evenArr[j]=t;
            }

    for(i=0;i<oddCount;i++)
        for(j=i+1;j<oddCount;j++)
            if(oddArr[i]>oddArr[j])
            {
                t=oddArr[i];
                oddArr[i]=oddArr[j];
                oddArr[j]=t;
            }

    printf("original array: ");
    for(i=0;i<n;i++)
        printf("%d ",original[i]);
    printf("\neven: ");
    for(i=0;i<evenCount;i++)
        printf("%d ",evenArr[i]);
    printf("\nodd: ");
    for(i=0;i<oddCount;i++)
        printf("%d ",oddArr[i]);
    printf("\npositive=%d negative=%d zero=%d",p,ne,z);
    return 0;
}
