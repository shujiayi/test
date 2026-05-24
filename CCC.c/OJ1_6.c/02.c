#include<stdio.h>
int main(){
    int h=30;
    int arr[10];
    for (int i = 0; i <10; i++)
    {
        scanf("%d",&arr[i]);
    }
    int H;
    scanf("%d",&H);
    int count=0;
    int total=H+h;
    for (int i = 0; i <10; i++)
    {
        if(H>=arr[i]){
            count++;
        }
        else if(total>=arr[i])
        {
                count++;
        }
    }
    printf("%d",count);
    return 0;
}