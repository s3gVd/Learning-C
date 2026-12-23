# include <stdio.h>
# include <string.h>

int main(){

    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    float total = 0.0f;

    
    printf("What would you like to buy: ");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1] = '\0';

    printf("Your %s order is ready\n", item);


    printf("Enter the price of your %s: ", item);
    scanf(" %f", &price);

    printf("How many would you like: ");
    scanf("%d", &quantity);




    total = price * quantity;

    printf("\n");
    printf("\n===================YOUR ORDER===========================");
    printf("\n");

    printf("Your %s order is ready\n", item);
    printf("The total is R%.2f", total);
    
    

    return 0;
}