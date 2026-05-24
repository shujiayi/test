#include<stdio.h>
#include<string.h>
int main(){
    double a;
    scanf("%lf",&a);
    getchar();  //  //   //跳过输入阈值的换行符，会被fgets读到；！  
    char dna1[501],dna2[502];
    fgets(dna1,501,stdin);
    fgets(dna2,501,stdin);
    dna1[strcspn(dna1,"\n")]='\0';
    dna2[strcspn(dna2,"\n")]='\0';
    int len=strlen(dna1);
    int count=0;
    for (int i = 0; i <len; i++)
    {
        if (dna1[i]==dna2[i])
        {
            count++;
        }
        
    }
    double rate=(double)count/len;
    if (rate>=a)
    {
        printf("yes");
    }else{
        printf("no\n");
    }
    return 0;
}