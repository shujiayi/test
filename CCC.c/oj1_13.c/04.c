#include<stdio.h>
#include<ctype.h>
int main(){
    int count[26]={0};
    char line[81];// 每一行
    int index;
    for (int i = 0; i < 4; i++)//题中，共4行
    {
        fgets(line,81,stdin);
        for (int j = 0;line[j]!='\0'; j++)
        {
            if (isupper(line[j]))//表示:是大写，里面有标点符号，和大写字母进行运算，有问题
            {
            index=line[j]-'A';
            count[index]++;
            }
        }
    }
    int maxhight=0;//最大值是直方图的高
    //for (int i = 0; i <=index; i++),
    //index这里可能不是25，万一最后是A-A，=0不对，应该直接写26
    for (int i = 0; i <26; i++)
    {
        if (count[i]>maxhight)
        {
            maxhight=count[i];
        }
    }
    //绘制直方图，满足count[i]>=目前最大高度,才输出*，然后高度从最大高度依次递减
    for (int h =maxhight ; h>0; h--)
    {
        for (int i = 0; i <26; i++)//输出的是每行
        {
            if (count[i]>=h)
            {
                printf("* ");//大写字母占一格，后面跟着空一个格，*也要占两格
            }else{
                printf("  ");//大写字母占两格，该位置是空格，也要空两格
            }
        }//换行
        printf("\n");
    }
    for (int i = 0; i <26; i++)
    {
        printf("%c ",'A'+i);//字符运算，控制符是%c，输出格式是字符
    }
    return 0;
}