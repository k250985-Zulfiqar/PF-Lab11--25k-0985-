#include <stdio.h>

struct Flight{
    char flightNumber[10];
    char departure[20];
    char destination[20];
    char date[15];
    int seats;
};

void displayFlight(struct Flight f) {
	printf("\n--------------------------------------\n");
    printf("\tFlight Details \n");
    printf("Flight Number   : %s\n", f.flightNumber);
    printf("Departure City  : %s\n", f.departure);
    printf("Destination City: %s\n", f.destination);
    printf("Date            : %s\n", f.date);
    printf("Available Seats : %d\n", f.seats);

}

struct Flight bookSeat(struct Flight f) {
    if (f.seats > 0) {
        f.seats--;
        printf("\nSeat booked! Remaining seats: %d\n", f.seats);
    } else {
        printf("\nNo seats available!\n");
    }
    return f;
}

int main() {
    struct Flight f;
    int choice;

    printf("Enter Flight Number: ");
    scanf("%s", f.flightNumber);
    printf("Enter Departure City: ");
    scanf("%s", f.departure);
    printf("Enter Destination City: ");
    scanf("%s", f.destination);
    printf("Enter Date (DD/MM/YYYY): ");
    scanf("%s", f.date);
    printf("Enter Available Seats: ");
    scanf("%d", &f.seats);


    do {
    	printf("\n--------------------------------------\n");
        printf("\n1. Display Flight Details\n");
        printf("2. Book a Seat\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if(choice == 1){
            displayFlight(f);
		}
        else if(choice == 2){
            f=bookSeat(f);
		}
        else if(choice != 3){
            printf("Invalid choice!\n");
		}

    } while (choice != 3);

    return 0;
}

