#include <stdio.h> 

   // SHOPPING CART!!

int main() {
          int shopping_1;
        int shopping_2;
        char shop_1;
        char shop_2;
        float total_1;
        float total_2;

        printf("Welcome to PIZZA STATION! What would you like to have today!? [FOR NORMAL CHESSE PIZZA TYPE 'A', FOR CHICKEN PIZZA TYPE 'B']\n");
        scanf(" %c", &shop_1);
        printf("How many of the selected items would you like? \n");
        scanf("%d", &shopping_1);
        printf("Would you like some side drinks too? ['A' FOR COKE, 'B' FOR FANTA] TYPE 'N' for no side drinks. \n");
        scanf(" %c", &shop_2);
        printf("How many of the selected items would you like? \n");
        scanf("%d", &shopping_2);

        if (shop_1 == 'A') {
            total_1 = shopping_1*13.5;
        }

        else {
            total_1 = shopping_1*20;
        }

        if (shop_2 == 'A') {
            total_2 = shopping_2*6.5;
        }

        else{
            total_2 = shopping_2*6.5;
        }

        if (shop_2 == 'N') {
            total_2 = 0;
        }

        if (shop_1 == 'A') {
            printf("You have selected 'NORMAL CHEESE PIZZA' and your total is %.2f \n", total_1);
        }

        else {
            printf("You have selected 'CHICKEN PIZZA' and your total is %.2f \n", total_1);
        }

        if (shop_2 == 'A') {
            printf("You have selected 'COKE' and your total is %.1f \n", total_2);
        }

        else if(shop_2 == 'B') {
            printf("You have selected 'FANTA' and your total is %.1f \n", total_2);
        }

        else {
            printf("Your total for side drinks is %.1f \n", total_2);
        }



        return 0;
    }
