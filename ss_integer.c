#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//The character segments in seven segements for each number 0-9
const char segments[10][3][3] = {
    {{' ', '_', ' '}, {'|', ' ', '|'}, {'|', '_', '|'}}, // 0
    {{' ', ' ', ' '}, {' ', '|', ' '}, {' ', '|', ' '}}, // 1
    {{' ', '_', ' '}, {' ', '_', '|'}, {'|', '_', ' '}}, // 2
    {{' ', '_', ' '}, {' ', '_', '|'}, {' ', '_', '|'}}, // 3
    {{' ', ' ', ' '}, {'|', '_', '|'}, {' ', ' ', '|'}}, // 4
    {{' ', '_', ' '}, {'|', '_', ' '}, {' ', '_', '|'}}, // 5
    {{' ', '_', ' '}, {'|', '_', ' '}, {'|', '_', '|'}}, // 6
    {{' ', '_', ' '}, {' ', ' ', '|'}, {' ', ' ', '|'}}, // 7
    {{' ', '_', ' '}, {'|', '_', '|'}, {'|', '_', '|'}}, // 8
    {{' ', '_', ' '}, {'|', '_', '|'}, {' ', '_', '|'}}  // 9
};

void print_seven_segment(int num) {
    char str[12];
    //Convert the number to a string so that each digit can be processed separately
    snprintf(str, sizeof(str), "%d", num);
    // Loop through each of the 3 rows in the seven-segment display
    for (int row = 0; row < 3; row++) {
        //Loop through each of the character in the string representation of the number
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] == '-') {
                //Print negative sign only in the middle row
                if (row == 1) 
                    printf("  -  ");
                else
                // Empty space for other rows
                    printf("     ");
            } 
            else {
                //Re-convert the character back to an integer
                int digit = str[i] - '0';
                //Print the corresponding row of the integer
                printf(" %c%c%c ", segments[digit][row][0], segments[digit][row][1], segments[digit][row][2]);
            }
        }
        printf("\n");
    }
}

int main() {
    int num;
    char choice;
    
    do {
        //Prompt user to enter the integer they want converted
        printf("Enter an integer: ");
        if (scanf("%d", &num) != 1) {  // Check if input is valid
            printf("Invalid input! Please enter a number.\n");
            //Clear buffer
            while (getchar() != '\n'); 
            //Restart the loop
            continue; 
        }

        print_seven_segment(num);
        
        // Provide an option to exit the program
        printf("Do you want to continue? (Y/N): ");
        scanf(" %c", &choice);
         //Remove previously inputted numbers to prevent problems
        while (getchar() != '\n');
        
    } while (choice == 'Y' || choice == 'y');
    
    printf("Bye bye! :)\n");
    return 0;
}

