
#include <stdio.h>
#include<unistd.h>
int main() {
    int password = 6034, control_pass, count = 3;

    while (1) {
        printf("\nEnter the password: ");
        scanf("%d", &control_pass);

        if (password == control_pass) {
            printf("Unlocked\n");
            return 0;
        }
        else {
            count--;

            if (count == 0) {
                printf("\nAccount blocked!\n");
                printf("Please wait 60 seconds...\n");

                sleep(60);

                printf("\n60 seconds completed. Account unlocked!\n");
                count = 3;
            }
            else {
                printf("Wrong password! %d attempts left. Try again.\n", count);
            }
        }
    }

    return 0;
}
