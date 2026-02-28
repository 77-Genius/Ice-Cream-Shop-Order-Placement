#include <stdio.h>



int main()
{
    int order = 1, time = 0;
    float cost = 0.0;

    printf("WELCOME TO JOSEPH'S ICE CREAM SHOP\n");
    printf("What would you like to order?\n");


    do
    {
        int flavour = 0, size = 0;

        /* FLAVOUR MENU */
        printf("\n1 - Vanilla\n2 - Strawberry\n3 - Chocolate\n4 - Mango\n5 - Enquiries\n");
        printf("Select flavour: ");
        scanf("%d", &flavour);

        /* SIZE MENU */
        printf("1 - Small\n2 - Large\n");
        printf("Select size: ");
        scanf("%d", &size);


        if(flavour >= 1 && flavour <= 4)
        {

            if(size == 1 || size == 2)
            {

                if(flavour == 1) printf("Vanilla ");
                if(flavour == 2) printf("Strawberry ");
                if(flavour == 3) printf("Chocolate ");
                if(flavour == 4) printf("Mango ");

                if(size == 1) printf("Small\n");
                else printf("Large\n");


                if(flavour == 1 && size == 1) cost += 5;
                if(flavour == 1 && size == 2) cost += 8;

                if(flavour == 2 && size == 1) cost += 5;
                if(flavour == 2 && size == 2) cost += 8;

                if(flavour == 3 && size == 1) cost += 6;
                if(flavour == 3 && size == 2) cost += 9;

                if(flavour == 4 && size == 1) cost += 7;
                if(flavour == 4 && size == 2) cost += 10;

                if(size == 1) time += 2;
                else time += 3;
            }
            else
                printf("Invalid size entry\n");
        }
        else if(flavour == 5)
            printf("A customer service agent will be with you soon\n");
        else
            printf("Invalid flavour entry\n");

        /* TOPPINGS */
        int toppings = 1, topping;

        do
        {
            printf("\nTOPPINGS\n");
            printf("1 - Sprinkles (GHS 2)\n");
            printf("2 - Whipped Cream (GHS 3)\n");
            printf("3 - Chopped Nuts (GHS 4)\n");
            printf("4 - Coconut Shavings (GHS 5)\n");
            printf("5 - No more toppings\n");
            printf("Select topping: ");
            scanf("%d", &topping);

            if(topping >= 1 && topping <= 4)
            {
                if(topping == 1){ printf("Sprinkles\n"); cost += 2; time += 1; }
                if(topping == 2){ printf("Whipped Cream\n"); cost += 3; time += 1; }
                if(topping == 3){ printf("Chopped Nuts\n"); cost += 4; time += 2; }
                if(topping == 4){ printf("Coconut Shavings\n"); cost += 5; time += 2; }
            }
            else if(topping == 5)
                toppings = 0;
            else
                printf("Invalid topping entry\n");

        } while(toppings > 0);


        printf("\nWould you like anything else?\n1 - Yes\n2 - No\n");
        scanf("%d", &order);

        if(order == 2)
        {
            order = 0;
            printf("\nTotal Cost: GHS %.2f\n", cost);
            printf("Total Waiting Time: %d minutes\n", time);
        }

    } while(order > 0);


    printf("\nKindly wait for your order\n");

    for(int i = time; i >= 0; i--)
        printf("%d\n", i);

    printf("\nHere is your order\nThanks for coming to Joseph's Ice Cream\n");


    int i = time;
    while(i >= 0)
    {
        printf("%d\n", i);
        i--;
    }

    return 0;
}
