#include<stdio.h>
#include<math.h>
int isprime(int num){
    if (num<=1) return 0;
    for (int i = 2; i <=sqrt(num); i++)
    {
        if (num%i==0)
        {
            return 0;
        }
        
    }
    return 1;
    
}
int get_max_prime(int num){
    if (isprime(num))
    {
        return num;
    }
    int max_prime=1;
    for (int i = 2; i <=sqrt(num); i++)
    {
        if (num%i==0)
        {
            if (isprime(i))
            {
                if (i>max_prime)
                {
                    max_prime=i;
                }
                
            }
            int other=num/i;
            if (isprime(other))
            {
                if (other>max_prime)
                {
                    max_prime=other;
                }
                
            }
            
        }
        
    }
    return max_prime;
}
int main(){
    int m,n;
    scanf("%d %d",&m,&n);
    int first=1;
    for (int i =m; i<=n; i++)
    {
        int digit=get_max_prime(i);
        if (first)
        {
            printf("%d",digit);
            first=0;
        }else{
            printf(",%d",digit);
        }
    }
    return 0;
}