#include<stdio.h>
#include<string.h>
int main(){
    int n;
    int X = 0 ;
    scanf("%d",&n);
    char ch[100];

    for (int i = 0; i < n; i++)
    {
        
        scanf("%s",ch);
        if (strcmp(ch,"X++") == 0)
        {
            X++;
        }
        if (strcmp(ch,"++X") == 0)
        {
            ++X;
        }
        if (strcmp(ch,"X--") == 0)
        {
            X--;
        }
        if (strcmp(ch,"--X") == 0)
        {
            --X;
        }
    }
    printf("%d",X);
    
   

}