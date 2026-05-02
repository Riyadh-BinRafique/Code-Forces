#include<stdio.h>
int main(){
    long long n,m,a;
    scanf("%lld %lld %lld",&n,&m,&a);
    long long height,width;

    if(n % a != 0){
        height = (n/a) + 1;
    }else{
        height = n/a;
    }

    if(m % a != 0){
        width = (m/a) + 1;
    }else{
        width = m/a;
    }

    printf("%lld",height*width);


    return 0;
}