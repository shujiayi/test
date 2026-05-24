//出书最多
#include <stdio.h>
#include <string.h>
int main(){
    int m;
    scanf("%d",&m);
    int count[26]={0};//26个作者的出书量
    int books[26][1000]={0};//26个作者参与书的编号
    int book_index[26]={0};//26个,每一个作者出书的个数,即 books[26][1000]={0}的下标，1个book_id，数量+1
    int book_id;
    char author[30];//单本书的作者
    for (int i = 0; i < m; i++)
    {
        scanf("%d %s",&book_id,author);
        for (int j = 0; j<strlen(author); j++)
        {
            int idx=author[j]-'A';
            count[idx]++;
            // 将图书编号存入该作者的图书列表，然后下标后移
            books[idx][book_index[idx]++]=book_id;
        }
        
    }
    // 查找出书数量最多的作者下标
    int maxcount=0;
    int maxidx=0;
    for (int  i = 0; i < 26; i++)
    {
        if (count[i]>maxcount)
        {
            maxcount=count[i];
            maxidx=i;
        }
        
    }
    // 输出最多产作者的字母
    printf("%c\n",maxidx+'A');//数字还原成字母
    // 输出该作者的出书数量
    printf("%d\n",maxcount);
    // 输出该作者参与的所有图书编号（按输入顺序）
    for (int i = 0; i < book_index[maxidx]; i++)
    {
        printf("%d\n",books[maxidx][i]);//这个作者的下标是maxidx，从第一本书开始输出i=0；
    }
    return 0;
}