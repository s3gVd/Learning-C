#include <stdio.h>
#include <string.h>

int main(){

    char name[20] = "";
    float mark = 0;
    char grade = '\0';

    printf("Enter your mark: ");
    scanf("%f", &mark);

    printf("Enter your grade else: ");
    scanf(" %c", &grade);

    
    getchar();
    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';


    printf("\nYour mark is %.2f \n", mark);
    printf("Your grade is %c \n", grade);
    printf("Your name is %s", name);



    return 0;

}