/* Basic Terminal Calculator Project */
#include <stdio.h>

/*This project was made in a simple and begginer friendly format, as I've not seen any advanced terms 
like functions or loops on my classes yet.*/


int main(){

    float num_1, num_2, result; // Creates three float variables and does not assign any value
    int op; // op stands for operator

    printf("======================\n      CALCULATOR      \n======================\n"); // Prints the name of the project on the terminal
    printf("\n1 - sum\n2 - subtraction\n3 - multiplication\n4 - division\n"); // Prints the options to the user
    printf("\nChoose an option by typing a number between 1 and 4: "); // Asks the user to choose a number between 1 and 4 to select the operators

    scanf("%d", &op); // Awaits for the user input

    if (op > 0 && op < 5){ // Checks if the user selected the right options
        if (op == 1){ // Checks if the selected operator is Addition and runs the code from here
            printf("\n======================\n       ADDITION      \n======================\n \nPlease choose the first number: ");
            
            scanf("%f", &num_1);

            printf("\n\nNow please choose the second number: ");

            scanf("%f", &num_2);

            result = num_1 + num_2;

            printf(" \nThe result is: %.2f + %.2f = %.2f", num_1, num_2, result);
        }
        if (op == 2){ // Checks if the selected operator is Subtraction and runs the code from here
            printf("\n======================\n     SUBTRACTION     \n======================\n \nNow choose the first number: ");
                        
            scanf("%f", &num_1);

            printf("\n\nNow choose the second number: ");

            scanf("%f", &num_2);

            result = num_1 - num_2;

            printf(" \nThe result is: %.2f - %.2f = %.2f", num_1, num_2, result);
        }
        if (op == 3){ // Checks if the selected operator is Multiplication and runs the code from here
            printf("\n======================\n    MULTIPLICATION    \n======================\n \nNow choose the first number: ");
                        
            scanf("%f", &num_1);

            printf("\n\nNow choose the second number: ");

            scanf("%f", &num_2);

            result = num_1 * num_2;

            printf(" \nThe result is: %.2f * %.2f = %.2f", num_1, num_2, result);
        }
        if (op == 4){ // Checks if the selected operator is Division and runs the code from here
            printf("\n======================\n       DIVISION       \n======================\n \nNow choose the first number: ");
                        
            scanf("%f", &num_1);

            printf("\n\nNow choose the second number: ");

            scanf("%f", &num_2);
                if(num_2 == 0){ // Checks if the user selected 0 as the second number and advises that is impossible to divide by zero
                    result = num_1;
                    printf(" \nIt's impossible to divide by zero, but we all know the result is: %.2f / %.2f = %.2f", num_1, num_2, result);
                }
                else{
                    printf(" \nThe result is: %.2f / %.2f = %.2f", num_1, num_2, result = num_1 / num_2);
                }
            
                
        }
    }
    else{ // In case the user selects any number outside the range of 1 and 4, the program ends.
        printf("\nInvalid selection, please choose a number between 1 and 4.\n\nProgram is over");
    }

    return 0;
}