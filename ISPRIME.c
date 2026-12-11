#include<stdio.h>
#include<stdbool.h>
bool prime(int n1)
{
    int i;
     
    for(i=2;i<n1;i++){
        if(n1%i==0){
            return 0;
            
        }
        else{
            return 1;
        }
    }
}

   void main(){
       int n;
       scanf("%d",&n);
       printf("%d",prime(n));
   }