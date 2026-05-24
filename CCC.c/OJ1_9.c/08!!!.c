#include <stdio.h>
#include <string.h>
#include <math.h>
int main()
{
    int n;
    scanf("%d",&n);
    double max=0,sum=0,average;
    double maxy,miny;
    double bxb[305];
    int mindex=0,maxdex=0;
    for(int i=0;i<n;i++)
    {
        scanf("%lf",&bxb[i]);
    }
    maxy=bxb[0];
    miny=bxb[0];

    for(int i=0;i<n;i++)
    {
        if(bxb[i]>maxy)
        {
            maxy=bxb[i];
            maxdex=i;
        }
        if(bxb[i]<miny)
        {
            miny=bxb[i];
            mindex=i;
        }
    }
    for(int i=0;i<n;i++)
    {
        sum+=bxb[i];
    }
    sum-=maxy+miny;
    average=sum/(n-2);
    for(int i=0;i<n;i++)
    {
         if(i!=mindex&&i!=maxdex)
         {
             double lm=fabs(bxb[i]-average);
             if(lm>max)
             {
                 max=lm;
             }
         }
    }
    printf("%.2lf %.2lf",average,max);
    return 0;
}