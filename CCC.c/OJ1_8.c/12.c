#include<stdio.h>
#include<string.h>
void shunshizhen90(char a[10][10],char b[10][10],int n){
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<n; j++)
        {
            b[j][n-1-i]=a[i][j];
        }   
    }
}
void nishizhen90(char a[10][10],char b[10][10],int n){
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<n; j++)
        {
            b[n-1-j][i] = a[i][j];
        }   
    }
}
void centershizhen(char a[10][10],char b[10][10],int n){
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<n; j++)
        {
            b[n-1-i][n-1-j]=a[i][j];
        }   
    }
}
int isequal(char a[10][10],char b[10][10],int n){
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j<n; j++){
            if(a[i][j]!=b[i][j]){
                return 0;
            }
        }
    }
    return 1;
}
int main(){
    int n;
    char origin[10][10];
    char target[10][10];
    char temp[10][10];
    scanf("%d",&n);
    //输入流里的内容就是：5\n a b c\n d e f\n
    getchar();//读取空格，这里是吃掉5后面那个\n
    /* for (int i = 0; i <n; i++)
       {
         scanf("%s",origin[i]);
       }    这里scanf会读到空格，要跳过,\n 也会被吃掉 */
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j <n; j++)
        {
            char ch;
            while ((ch = getchar()) == ' ' || ch == '\n')
            {
            // 跳过空白符,不是空格和换行符，就跳出，存入origin[i][j];
            }
            origin[i][j] = ch;
        }
    }
    for (int i = 0; i <n; i++)
    {
        for (int j = 0; j <n; j++)
        {
            char ch;
            while ((ch = getchar()) == ' ' || ch == '\n')
            {
            // 跳过空白符,不是空格和换行符，就跳出，存入origin[i][j];
            }
            target[i][j] = ch;
        }
    }
    shunshizhen90(origin,temp,n);
    if (isequal(target,temp,n))
    {
        printf("1\n");
        return 0;
    }
    nishizhen90(origin,temp,n);
    if (isequal(target,temp,n))
    {
        printf("2\n");
        return 0;
    }
    centershizhen(origin,temp,n);
    if (isequal(target,temp,n))
    {
        printf("3\n");
        return 0;
    }
    if (isequal(target,origin,n))
    {
        printf("4\n");
        return 0;
    }
    printf("5\n");
    return 0;
}