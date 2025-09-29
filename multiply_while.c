#include <stdio.h>


int main() {
    int user_num;
    int i= 1;
    printf("Enter a number\n");
    scanf(" %d", &user_num);

    while (i <= user_num) {
        printf("%d x %d = %d\n", user_num, i, user_num * i);
    	i++;
	}
	
}
