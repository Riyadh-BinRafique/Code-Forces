#include<stdio.h>
int main(){
    char ch[101];
    scanf("%s",ch);
    int x=0;
    int len = sizeof(ch);

    for (int i = 0; i < len; i++)
    {
        
        if(ch[i] >= 'A' && ch[i] <= 'Z'){
            ch[i] = ch[i] + 32;
        }   
        if (ch[i] != 'A' && ch[i] != 'E' && ch[i] != 'I' && ch[i] != 'O' && ch[i] != 'U' && ch[i] != 'Y' && ch[i] != 'a' && ch[i] != 'e' && ch[i] != 'i' && ch[i] != 'o' && ch[i] != 'u' && ch[i] != 'y' )
        {
            ch[x] = ch[i];
            x++;
        }
         
    }
     ch[x] = '\0';

    for(int i=0; ch[i] != '\0'; i++){
        printf(".%c",ch[i]);   
    }
}
 