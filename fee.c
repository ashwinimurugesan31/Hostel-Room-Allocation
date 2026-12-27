#include <stdio.h>
#include "hostel.h"

void payFee(void)
{
    int id, i, j;
    float amount, balance;

    printf("Enter student ID: ");
    if (scanf("%d", &id) != 1) return;

    for (i = 0; i < studentCount; i++) {
        if (students[i].id == id &&
            students[i].status == 1) {

            for (j = 0; j < roomCount; j++) {
                if (rooms[j].roomNo == students[i].roomNo) {
                    balance = rooms[j].fee - students[i].paid;

                    printf("Pending fee: %.2f\n", balance);
                    printf("Enter payment amount: ");
                    if (scanf("%f", &amount) != 1) return;

                    if (!(amount > 0 && amount <= balance)) {
                        printf("Invalid payment.\n");
                        return;
                    }

                    students[i].paid += amount;
                    printf("Payment successful.\n");
                    printf("Remaining: %.2f\n",
                           rooms[j].fee - students[i].paid);
                    return;
                }
            }
        }
    }
    printf("Active student not found.\n");
}
