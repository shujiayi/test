#include<stdio.h>
#include<string.h>
void turn90(int rows,int cols,int old[105][105],int new[105][105]){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            new[j][rows-1-i]=old[i][j];
        }
    }
}
void turn270(int rows,int cols,int old[105][105],int new[105][105]){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            new[cols-1-j][i]=old[i][j];
        }
    }
}
void rightAndleft(int rows,int cols,int old[105][105],int new[105][105]){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            new[i][cols-1-j]=old[i][j];
        }
    }
}
void upAndown(int rows,int cols,int old[105][105],int new[105][105]){
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            new[rows-1-i][j]=old[i][j];
        }
    }
}
int main(){
    int m,n;
scanf("%d %d",&m,&n);
int jiuarr[105][105];
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&jiuarr[i][j]);//数组要取地址符
    }
}
char s[105];
scanf("%s",s);//数组名是指针，可以写成s[i]吗，i没定义，所以不行
int xinarr[105][105];
for(int i=0;s[i]!='\0';i++){
    switch (s[i])
    {
    case 'A':
        turn90(m,n,jiuarr,xinarr);
        int t=m;
        m=n;
        n=t;//m,n交换不需要定义第三方变量存储
        break;
    case 'B':
        turn270(m,n,jiuarr,xinarr);
        int a=m;
        m=n;
        n=a;
        break;
    case 'C':
        rightAndleft(m,n,jiuarr,xinarr);
        break;
    case 'D':
        upAndown(m,n,jiuarr,xinarr);
        break;
    default:
        break;
    }
    for(int i=0;i<m;i++){     //for遍历放在switch循环里面，可以执行A后在用更新过的数组，执行B等等
        for(int j=0;j<n;j++){
            jiuarr[i][j]=xinarr[i][j];//把新数组赋值给旧数组，只需要遍历新数组，和旧数组无关不用遍历
        }
    }
}
    //输出
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(j>0){  //在j的循环里，所以是>j;
                printf(" ");
            }
            printf("%d",jiuarr[i][j]);
        }
        printf("\n");
    }
    return 0;
}
