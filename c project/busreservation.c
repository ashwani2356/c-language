#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SEATS 40
#define FILENAME "bus_bookings.txt"

typedef struct {
    int seatNumber;
    char name[50];
    int age;
    char gender;
    int booked;
} Passenger;
 
Passenger bus[MAX_SEATS];

void loadBookings() {
    FILE *fp = fopen(FILENAME, "rb");
    if (fp != NULL) {
        fread(bus, sizeof(Passenger), MAX_SEATS, fp);
        fclose(fp);
    }
}

void saveBookings() {
    FILE *fp = fopen(FILENAME, "wb");
    if (fp != NULL) {
        fwrite(bus, sizeof(Passenger), MAX_SEATS, fp);
        fclose(fp);
    }
}

void initializeBus() {
    for (int i = 0; i < MAX_SEATS; i++) {
        bus[i].seatNumber = i + 1;
        bus[i].booked = 0;
    }
}

void bookTicket() {
    char seatInput[50];
    printf("Enter Seat Numbers (e.g., 123 for seats 1,2,3): ");
    scanf("%s", seatInput);

    for (int i = 0; seatInput[i] != '\0'; i++) {
        int seat = seatInput[i] - '0';

        if (seat < 1 || seat > MAX_SEATS) {
            printf("Invalid seat number %d\n", seat);
            continue;
        }

        if (bus[seat - 1].booked == 1) {
            printf("Seat %d already booked\n", seat);
            continue;
        }

        printf("\nBooking Seat %d\n", seat);
        printf("Enter Name: ");
        scanf(" %[^\n]", bus[seat - 1].name);
        printf("Enter Age: ");
        scanf("%d", &bus[seat - 1].age);
        printf("Enter Gender (M/F): ");
        scanf(" %c", &bus[seat - 1].gender);

        bus[seat - 1].booked = 1;
        printf("Ticket booked successfully for seat %d\n", seat);
    }

    saveBookings();
}

void cancelTicket() {
    char seatInput[50];
    printf("Enter Seat Numbers to Cancel (e.g., 123 for seats 1,2,3): ");
    scanf("%s", seatInput);

    for (int i = 0; seatInput[i] != '\0'; i++) {
        int seat = seatInput[i] - '0';

        if (seat < 1 || seat > MAX_SEATS) {
            printf("Invalid seat number %d\n", seat);
            continue;
        }

        if (bus[seat - 1].booked == 0) {
            printf("Seat %d is not booked\n", seat);
            continue;
        }

        bus[seat - 1].booked = 0;
        printf("Ticket for seat %d has been cancelled\n", seat);
    }

    saveBookings();
}

void viewAllBookings() {
    printf("\nAll Bookings\n");
    for (int i = 0; i < MAX_SEATS; i++) {
        if (bus[i].booked == 1) {
            printf("Seat %d: %s, Age: %d, Gender: %c\n",
                   bus[i].seatNumber, bus[i].name, bus[i].age, bus[i].gender);
        }
    }
}

void searchBooking() {
    int seat;
    printf("Enter Seat Number to Search: ");
    scanf("%d", &seat);

    if (seat < 1 || seat > MAX_SEATS) {
        printf("Invalid seat number\n");
        return;
    }

    if (bus[seat - 1].booked == 1) {
        printf("Seat %d booked by %s, Age: %d, Gender: %c\n",
               bus[seat - 1].seatNumber, bus[seat - 1].name, bus[seat - 1].age, bus[seat - 1].gender);
    } else {
        printf("Seat %d is not booked\n", seat);
    }
}

void checkSeatAvailability() {
    printf("\nSeat Availability\n");
    for (int i = 0; i < MAX_SEATS; i++) {
        if (bus[i].booked == 0) {
            printf("Seat %d is available\n", bus[i].seatNumber);
        }
    }
}

int main() {
    int choice;

    initializeBus();
    loadBookings();

    do {
        printf("\nBus Reservation System\n");
        printf("1. Book Ticket\n");
        printf("2. View All Bookings\n");
        printf("3. Search Booking\n");
        printf("4. Cancel Ticket\n");
        printf("5. Check Seat Availability\n");
        printf("6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: bookTicket(); break;
            case 2: viewAllBookings(); break;
            case 3: searchBooking(); break;
            case 4: cancelTicket(); break;
            case 5: checkSeatAvailability(); break;
            case 6: printf("Exiting program\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);

    return 0;
}
