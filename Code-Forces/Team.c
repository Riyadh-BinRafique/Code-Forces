#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    
    int problem = 0;
    
    for(int i=0; i<n; i++){
        int member = 0;
        for (int j = 0; j < 3; j++)
        {
            int x;
            scanf("%d",&x);
            if (x == 1)
            {
                member++;
            }
            
        }
        if(member > 1){
            problem++;
        }
        
    }
    printf("%d",problem);
    

}