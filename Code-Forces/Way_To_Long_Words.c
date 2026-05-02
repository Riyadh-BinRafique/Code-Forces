#include<stdio.h>
int main(){

    int n;
    scanf("%d",&n);
    char word[100];
    

    for(int i=0; i<n; i++){
        int len = 0;
        scanf("%s",word);
        while (word[len] != '\0')
        {
            len++;
        }
        if(len > 10){
            printf("%c%d%c\n",word[0],len-2,word[len-1]);
        }else{
            printf("%s\n",word);
        }
        
    }
   
return 0;
}