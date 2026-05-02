#include<stdio.h>
#include<string.h>
int main(){
    char fir[100];
    char sec[100];

    scanf("%s",fir);
    scanf("%s",sec);
    
    int len = strlen(fir);

    for (int i = 0; i < len; i++)
    {
        if(fir[i] >= 'A' && fir[i] <= 'Z')
        fir[i] = fir[i] + 32;
    }
    for (int i = 0; i < len; i++)
    {
        if(sec[i] >= 'A' && sec[i] <= 'Z')
        sec[i] = sec[i] + 32;
    }

    int result = strcmp(fir,sec);

    if (result > 0)
    {
        printf("1");
    }else if (result < 0)
    {
        printf("-1");
    }else{
        printf("0");
    }
    
    
    
}