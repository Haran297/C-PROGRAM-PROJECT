#include <stdio.h>
int main() {
    char ch ='A';
    int ascii = (int)ch;
    printf("ASCII value: %d\n",ascii);

    if(ch>='A'&&ch<='Z'){
        printf("Uppercase letter\n");
        ch = ch + 32;
        printf("Lowercase: %c\n",ch);
    }
    else if(ch>='a'&&ch<='z'){
        printf("Lowercase letter\n");
        ch = ch-32;
        printf("Uppercase: %c\n",ch);
    }
    else {
        printf("Invalid\n");
    }

  
}