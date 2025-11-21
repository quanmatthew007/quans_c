#include <stdio.h>

int main() {

    // exercise 1.1

    float barrels, gallsrmvd, galtobar, baravail; // stores total number barrels.

    printf("Number of barrels currently in tank ==>");//gets barrel amount
    scanf("%f",&barrels);

    if (barrels<80001){
    printf("%.2f barrels are available\n", barrels);//checks validity of entered amount
    } else {
    printf("Invalid, exceeded capacity.\n");
    }
    printf(" \n");

    while (barrels>8000){                          //removes gallons while above minimum removal threshold
    printf("Enter number of gallons removed ==>");//gets amount removed in gallons
    scanf("%f",&gallsrmvd);

    galtobar= gallsrmvd/42; //converts gallons to barrels

    printf("After removal of %.2f gallons (%.2f barrels),\n",gallsrmvd,galtobar);//displays information

    barrels=barrels-galtobar;//updates amount of barrels left

    if (barrels>8000){
        printf("%.2f barrels are available\n",barrels);//displays information on barrels left
    } else {
        printf("only %.2f barrels are left\n",barrels);//displays information on barrels left
    }

     printf(" \n");
    }//while loop

       printf("*** WARNING *** \nAvailable supply is less than 10 percent of tank's 80000-barrels capacity"); //prints warning when below min threshold
       printf(" \n");

       return 0;
}
