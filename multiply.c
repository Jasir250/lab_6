#include <stdio.h>

int main() {
    int user_num;
    int i;
    printf("Enter a number\n");
    scanf(" %d", &user_num);

    for (i=1; i<=user_num; i++) {
        printf("%d x %d = %d\n", user_num, i, user_num * i);
    }
}
