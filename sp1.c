#include <stdio.h>

int main() {
    int seats[8][2] = {0};   // 0 = free, 1 = booked
    int pass, route, choice, seat, row, col, i, j;

    printf("Welcome! Please enter your password: ");
    scanf("%d", &pass);
    if (pass != 1234) {
        printf("Wrong password.\n");
        return 0;
    }

    printf("\nSelect your route:\n");
    printf("1 = Rajkot to Ahmedabad\n");
    printf("2 = Gandhinagar to Ahmedabad\n");
    printf("3 = Surat to Ahmedabad\n");
    printf("4 = Kutch to Ahmedabad\n");
    printf("5 = Morbi to Ahmedabad\n");
    scanf("%d", &route);

    if (route < 1 || route > 5) {
        printf("Wrong route number.\n");
        return 0;
    }

    while (1) {
        // show seat map
        printf("\n|----|\n");
        for (i = 0; i < 8; i++) {
            printf("|");
            for (j = 0; j < 2; j++) {
                printf("%d ", seats[i][j]);
            }
            printf("|\n");
        }
        printf("|----|\n");

        printf("Do you want to book a ticket?\n1. Yes\t2. No\n");
        scanf("%d", &choice);
        if (choice != 1) {
            break;
        }

        printf("Enter seat number (11 12 / 21 22 / ... / 81 82): ");
        scanf("%d", &seat);
        row = seat / 10;   // 11 -> row 1
        col = seat % 10;   // 11 -> col 1

        if (row < 1 || row > 8 || col < 1 || col > 2) {
            printf("Invalid seat!\n");
        }
        else if (seats[row - 1][col - 1] == 1) {
            printf("Seat %d is already booked.\n", seat);
        }
        else {
            seats[row - 1][col - 1] = 1;
            printf("Seat %d booked!\n", seat);
        }
    }

    printf("\"Thank You\"\n");
    return 0;
}