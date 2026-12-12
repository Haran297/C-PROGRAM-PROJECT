
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void pass_reset()
{
    printf("enter ph_no:");
    int ph_no, otp, user_otp;
    int attempts=3;

    scanf("%d",&ph_no);

    srand(time(0));
    otp = 1000+rand()%9000;

    printf("%d",otp);

    printf("OTP has sent to your ph_no.\n");
    printf("your OTP is:%d\n",otp);

    while(attempts > 0)
    {
        printf("enter OTP:");
        scanf("%d",&user_otp);

        if(otp==user_otp)
        {
            printf("OTP verified successfully!\n");
            printf("Password Reset Successful.\n");
            return;
        }
        else
        {
            attempts--;
            printf("Invalid OTP!\n");
            printf("Attempts remaining: %d\n",attempts);
        }
    }

    printf("Maximum attempts reached!\n");
    printf("Password Reset Failed.\n");
}

int main()
{
    pass_reset();
}
