#include<stdio.h>
void main(){
    int m1,m2,ch;
    float res;
    int Password;
    printf("Enter Password:");
    scanf("%d",&Password);
    if(Password==123456){
        printf("Welcome to the calculator"\n);}
    else{
        printf("You are a failure");
    
    }
    printf("Enter two numbers:");
    scanf("%d, %d",&m1,&m2);
    printf("1.sum\n 2.subtraction\n 3.Division\n 4. Multipication\n Enter your choice ");
    scanf("%d",&ch);
    if(ch==1){
        printf("Addition of Two numbers is: %d",m1+m2);
        
    }
    else if(ch==2){
        printf("substraction of two numbers is: %d",m1-m2);
        
    }
    else if(ch==3){
        printf("Division of two numbers is : %d",m1/m2);
            
    }
    else if(ch==4){
        printf("mutiplication of two numbers is %d",m1*m2);
        
    }    
}       


