#include<stdio.h>
typedef struct 
{
    char name[10];
    float t;
    int cough;
}p;
int main(){
    int n;
    scanf("%d",&n);
    p patiens[200];
    for (int i = 0; i < n; i++)
    {
        scanf("%s %f %d",&patiens[i].name,&patiens[i].t,&patiens[i].cough);
    }
    int count=0;
    for (int i = 0; i < n; i++)
    {
        if (patiens[i].t>=37.5&&patiens[i].cough==1)
        {
            printf("%s\n",patiens[i].name);
            count++;
        }
        
    }
    printf("%d",count);
    return 0;
    
}