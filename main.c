#include <stdio.h>
#include "movie.h"
#include "booking.h"
#include "user.h"
#include "admin.h"

int main() {
    initializeSystem();
    int choice;

    while (1) {
        displayMenu();
        if (scanf("%d", &choice) != 1) {
            /* not a number at all - flush the bad input */
            while (getchar() != '\n');
            printf("Invalid input. Please enter a number between 1 and 7.\n");
            continue;
        }

        if (choice < 1 || choice > 7) {
            /* a valid number, just out of range */
            printf("Please enter a number between 1 and 7.\n");
            continue;
        }

        switch (choice) {
            case 1: viewShowtimes(); break;
            case 2: viewSeatMap(); break;
            case 3: bookSeat(); break;
            case 4: cancelBooking(); break;
            case 5: searchBooking(); break;
            case 6: revenueReport(); break;
            case 7:
                printf("Exiting. Goodbye!\n");
                return 0;
        }
    }
    return 0;
}
