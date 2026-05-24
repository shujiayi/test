#include<stdio.h>
#include <string.h>
//EOF在控制台输出结果要先回车，再ctrl+z,再回车
int main(){
    char words[100][50];
    int count=0;
    while (scanf("%s",words[count])!=EOF)//EOF是控制台没有输入了的返回值，通常是-1，!=EOF就是，仍然有输入
    {
        //自增写在下面，不然会先自增
        count++;
        if (count >=100) break;  // 防止超出最大数量
        for (int i = 0; i < count; i++)
    {
        for (int j = i+1; j < count; )
        {
            if (strcmp(words[i],words[j])==0)
            {
                for (int k =j; k+1 < count; k++)
                {
                    strcpy(words[k],words[k+1]);
                }
                count--;//单词全部往前移一位，最后一个是现在的倒数第二个，可以直接删
                
            }else{
                j++;// 不重复则继续检查下一个
            }
        }
        
    }
    }
    
    for (int i = 0; i < count-1; i++)
    {
        for (int j = 0; j < count-1-i; j++)
        {
            if (strcmp(words[j],words[j+1])>0)
            {
                char temp[50]={0};//temp只是一个临时变量，存一个字符串，不用带下标，只要数组名
                strcpy(temp,words[j]);//word，是二维字符串，现在的下标，指的是第几个字符串
                strcpy(words[j],words[j+1]);
                strcpy(words[j+1],temp);
            }
            
        }
        
    }
    for (int i = 0; i < count; i++)
    {
        printf("%s\n",words[i]);
    }
    return 0;
    
    
}