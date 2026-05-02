#include<stdio.h>
int main(){
    int k,n,w;
    int need = 0;
    scanf("%d%d%d",&k,&n,&w);

    for (int i = 1; i <= w; i++)

    {
        need = need + (i*k);
    }
    
    int ans = need - n;
    if(ans < 0){
        printf("0");
    }else{
        printf("%d",ans);
    }
   

}