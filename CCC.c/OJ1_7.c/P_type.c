#include <stdio.h>
#include <string.h>
//对于大于9的数字，11+'0'等于一个无效字符，所以要把11拆开，拆成一个一个的，分配到数组里
void divide(int count,char *result,int *index){
    char temp[10];
    sprintf(temp,"%d",count);//把数字，以字符的形式存入数组中
    for (int i = 0;temp[i]!='\0'; i++)
    {
        result[(*index)++]=temp[i];//每循环一次都index++
    }
    
}
int main(){
    char str[1001];
    scanf("%s",str);
    int len=strlen(str);
    char result[2000];
    int count=1;
    char current=str[0];
    int j=0;
    for (int i = 1; i <len; i++)    //例如共12
    {
        if (str[i]==current)      //11   12，个数也加了
        {
            count++;
        }else{
            //个数+数字
            divide(count,result,&j);
            result[j]=current;//这是上次的。if里面的
            j++;
            current=str[i];//更新，这是这次的   10：'1'已经存入current了，但是没存入字符串里
            count=1;//个数从1开始
        }
        
    }
    //最后还有一组数据，不止是else里面的，比如最后是111
    divide(count,result,&j);
    result[j++]=current;
    result[j]='\0';
    printf("%s",result);
    return 0;
    
}