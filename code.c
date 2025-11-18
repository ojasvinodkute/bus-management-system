#include <stdio.h>
#include <string.h>

#define MAX_BUSES 100 

typedef struct {
    char busNumber[10];
    char route[50];
    char start[50];
    char destination[50];
} Bus;

int main() {
    Bus buses[MAX_BUSES] = {
        {"101", "City Loop", "Shivajinagar", "Swargate"},
        {"202", "Express Route", "Hadapsar", "Kothrud"},
        {"303", "Airport Line", "Pune Station", "Airport"},
        {"404", "Tech Park Shuttle", "Kharadi", "Hinjewadi"},
        {"505", "Suburban", "Nigdi", "Deccan"}
    };
    
    int n = 5; 
    int choice;
    char query[10];
    int found;

    while (1) {
        printf("\n===== BUS MANAGEMENT SYSTEM =====\n");
        printf("1. Search Bus\n");
        printf("2. Add Bus\n");
        printf("3. Display All Buses\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); 

        if (choice == 1) {
            printf("\nEnter Bus Number to search: ");
            if (!fgets(query, sizeof(query), stdin)) continue;
            query[strcspn(query, "\n")] = '\0'; 

            found = 0;
            for (int i = 0; i < n; i++) {
                if (strcmp(buses[i].busNumber, query) == 0) {
                    printf("\nBus Found!\n");
                    printf("Bus Number : %s\n", buses[i].busNumber);
                    printf("Route Name : %s\n", buses[i].route);
                    printf("Start Point: %s\n", buses[i].start);
                    printf("Destination: %s\n", buses[i].destination);
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("\nNo bus found with number %s\n", query);

        } else if (choice == 2) {
            if (n >= MAX_BUSES) {
                printf("\nCannot add more buses. Maximum limit reached!\n");
                continue;
            }

            Bus newBus;

            printf("\nEnter Bus Number: ");
            fgets(newBus.busNumber, sizeof(newBus.busNumber), stdin);
            newBus.busNumber[strcspn(newBus.busNumber, "\n")] = '\0';

            printf("Enter Route Name: ");
            fgets(newBus.route, sizeof(newBus.route), stdin);
            newBus.route[strcspn(newBus.route, "\n")] = '\0';

            printf("Enter Start Point: ");
            fgets(newBus.start, sizeof(newBus.start), stdin);
            newBus.start[strcspn(newBus.start, "\n")] = '\0';

            printf("Enter Destination: ");
            fgets(newBus.destination, sizeof(newBus.destination), stdin);
            newBus.destination[strcspn(newBus.destination, "\n")] = '\0';

           
            buses[n++] = newBus;

            printf("\nBus added successfully!\n");

        } else if (choice == 3) {
            printf("\n===== LIST OF BUSES =====\n");
            for (int i = 0; i < n; i++) {
                printf("\nBus %d:\n", i + 1);
                printf("Number      : %s\n", buses[i].busNumber);
                printf("Route Name  : %s\n", buses[i].route);
                printf("Start Point : %s\n", buses[i].start);
                printf("Destination : %s\n", buses[i].destination);
            }

        } else if (choice == 4) {
            printf("\nExiting program. Goodbye!\n");
            break;

        } else {
            printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}

