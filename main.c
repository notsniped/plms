/* notsniped™ (2026)
PLMS (ParkingLot Management System)

This system helps manage limited parking lot spaces through a CLI setup actively.
*/

// Headers
#include <stdio.h>
#include <stdlib.h>  // used for safely exiting the program - exit();
#include <string.h>  // used for string matching - strcmp()
#include <stdbool.h>  // used for true/false keywords

// Variable Declarations
char parking_lot_spaces[10][10] = {};
char validCommands[6][32] = {"help", "park", "remove", "viewall", "checkavailable", "exit"};

// Function Declarations (return status code 0 for successful operation)
int help();
int parkVehicle(int space, char plate_number[20]);
int removeVehicle(int space);
int viewAllSpaces();
int checkAvailableSlots();
void exitProgram();

// Main Function
int main() {
    for (int i = 0; i < 10; i++) {
        parking_lot_spaces[i][10] = '\0';
    }
    printf("PARKINGLOT MANAGEMENT SYSTEM (2026)\n");
    printf("Welcome to ParkingLot Management System! Ready to accept commands. (type \"help\" for a list of commands)\n");
    while (true) {
        printf("\n");
        char inputtedCommand[20];
        printf("> ");
        scanf("%19s", &inputtedCommand);
        printf("\n");

        // printf("\nYour inputted command is %s\n", inputtedCommand);  // DEBUG LINE

        if (strcmp(inputtedCommand, "exit") == 0) {
            printf("Exiting PLMS safely...\n");
            exitProgram();
        }

        else if (strcmp(inputtedCommand, "help") == 0) {
            help();
        }

        else if (strcmp(inputtedCommand, "viewall") == 0) {
            viewAllSpaces();
        }
        
        else if (strcmp(inputtedCommand, "checkavailable") == 0) {
            checkAvailableSlots();
        }

        /*else if (strcmp(inputtedCommand, "67") == 0) {  // js for funnies :P
            char output[2048] = "67 ";
            char buffer[2048];
            while (true) {
                for (int i = 0, i > 4, i++) {printf(%s, output);}
                printf("\n");
                // output = " " + output;
            }
        }*/ 
        
        else if (strcmp(inputtedCommand, "park") == 0) {
            // Ask user for input of vehicle details to log in.
            int space;
            char plate_number[20];
            printf("Space in which to park: ");
            scanf("%d", &space);
            printf("\n");
            printf("Vehicle Plate Number: ");
            scanf("%19s", &plate_number);
            printf("\n");
            int return_code = parkVehicle(space, plate_number);
            if (return_code == -1) {
                printf("[!] Vehicle space input must be a value between 1 and 10.\n");
            } else {
                printf("Vehicle parked: %s in slot %d.\n", plate_number, space);
            }
        }

        else if (strcmp(inputtedCommand, "remove") == 0) {
            int space;
            viewAllSpaces();
            printf("Which space would you like to remove from? [1-10]: ");
            scanf("%d", &space);
            printf("\n");
            int status_code = removeVehicle(space);
            if (status_code == -1)
                printf("[!] Vehicle space input must be a value between 1 and 10.\n");
            else if (status_code == -2)
                printf("[!] Vehicle space is not already occupied.\n");
            else
                printf("Vehicle parked in slot %d removed successfully.\n", space);
        }

        else 
            printf("Command %s does not exist.\n", inputtedCommand);
    }
    return 0;
}

// Auxilary Functions
int parkVehicle(int space, char plate_number[20]) {
    if (space > 10 || space < 1) return -1;
    // parking_lot_spaces[space] = plate_number; [BUGGED]
    strcpy(parking_lot_spaces[space-1], plate_number);
    return 0;
}

int removeVehicle(int space) {
    if (space > 10 || space < 1) return -1;
    if (parking_lot_spaces[space-1][0] == '\0') return -2;
    parking_lot_spaces[space-1][0] = '\0';
    return 0;
}

int viewAllSpaces() {
    printf("Checking all parking lot slots:\n");
    for (int i = 0; i != 10; i++) {
        char *list_entry;
        if (parking_lot_spaces[i][0] == '\0') 
            list_entry = "(empty)";
        else list_entry = parking_lot_spaces[i];
        printf("   Slot %d: %s\n", i + 1, list_entry);
    }
    return 0;
}

int checkAvailableSlots() {  // WORK ON THIS LATER
    printf("All empty parking lot slots:\n");
    int found = 0;
    for (int i = 0; i < 10; i++) {
        if (parking_lot_spaces[i][0] == '\0') {
            printf("   Slot %d: empty\n", i + 1);
            found = 1;
        }
    }
    if (!found) printf("   None\n");
    return 0;
}

int help() {
    printf("Available commands to use in PLMS:\n");
    printf("  help           - Gives a basic overview of all commands\n");
    printf("  exit           - Safely exits the program\n");
    printf("  park           - Registers a new vehicle to a slot (1 to 10)\n");
    printf("  remove         - Removes a registered vehicle from a slot (1 to 10)\n");
    printf("  viewall        - Displays all existing slots in the system\n");
    printf("  checkavailable - Shows all free slots for new vehicles\n");
    return 0;
}

void exitProgram() {
    exit(EXIT_SUCCESS);
}
