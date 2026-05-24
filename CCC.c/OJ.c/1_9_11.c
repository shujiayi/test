#include<stdio.h>
#include<string.h>
int main(){
int k;
scanf("%d",&k);
char str[1001];
scanf("%s",str);
int len=strlen(str);
if(len==0){
    printf("NO\n");
    return 0;//直接结束
}
int count=1;
char result='\0';
for(int i=0;i<len-1;i++){
    if(str[i]==str[i+1]){
        count++;
        if(count>=k){
            result=str[i];
            break;      //必须要break跳出，不然前面的字母会被后面的替代！
        }
    }else{
        count=1;
    }
    }
    if(result!='\0'){
        printf("%c\n",result);
    }else{
         printf("No\n");
    }
    return 0;
}