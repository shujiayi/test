#include <stdio.h>
#include <string.h>
int main(){
    char str[201];
    scanf("%s",str);
    int len=strlen(str);
    int max_count=1;
    int current_count=1;
    char max_char=str[0];
    char current_char=str[0];
    for (int i = 1; i <len; i++)
    {
        if (str[i]==current_char)
        {
            current_count++;
        }else{
            if (current_count>max_count)
            {
                max_char=current_char;
                max_count=current_count;
            }
            current_char=str[i];
            current_count=1;
            
        }
        
    }
    if (current_count>max_count)
            {
                max_char=current_char;
                max_count=current_count;
            }
            printf("%c %d",max_char,max_count);
            return 0;
}