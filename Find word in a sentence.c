#include <stdio.h>
#include <string.h>

int main() {
    char name1[50] = "program finished with exit code successfully";
    int len = strlen(name1);
    int k, space_count = 0;

    printf("enter the k=");
    scanf("%d", &k);

    for (int i = 0; i < len; i++) {
        if (name1[i] == ' ') {
            space_count++;
            if (space_count == k) {
                break; 
                
            }
        }
        printf("%c", name1[i]);
    }

    return 0;
}
