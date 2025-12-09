#include <stdio.h>

struct Flight {
    int flightNumber;
    char departureCity[50];
    char destinationCity[50];
    char date[20];
    int availableSeats;
};

void displayFlight(struct Flight f) {
    printf("\n----- Flight Details -----\n");
    printf("Flight Number: %d\n", f.flightNumber);
    printf("From: %s\n", f.departureCity);
    printf("To: %s\n", f.destinationCity);
    printf("Date: %s\n", f.date);
    printf("Available Seats: %d\n", f.availableSeats);
    printf("--------------------------\n");
}

void bookSeat(struct Flight *f) {   
    if (f->availableSeats > 0) {
        f->availableSeats--;
        printf("\nSeat booked successfully!\n");
        printf("Remaining Seats: %d\n", f->availableSeats);
    } else {
        printf("\nSorry! No seats available.\n");
    }
}

int main() {
    struct Flight f;

    printf("Enter Flight Number: ");
    scanf("%d", &f.flightNumber);

    printf("Enter Departure City: ");
    scanf("%s", f.departureCity);

    printf("Enter Destination City: ");
    scanf("%s", f.destinationCity);

    printf("Enter Flight Date: ");
    scanf("%s", f.date);

    printf("Enter Available Seats: ");
    scanf("%d", &f.availableSeats);

    int choice;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Display Flight Details\n");
        printf("2. Book a Seat\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            displayFlight(f);
        }
        else if (choice == 2) {
            bookSeat(&f);
        }
        else if (choice == 3) {
            printf("\nExiting program...\n");
        }
        else {
            printf("\nInvalid choice! Try again.\n");
        }

    } while (choice != 3);

    return 0;
}

