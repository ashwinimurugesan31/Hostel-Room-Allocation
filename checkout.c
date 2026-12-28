#include <stdio.h>
#include "hostel.h"

void waitingList(void)
{
    int i, found = 0;

    printf("\n--- Waiting List ---\n");
    for (i = 0; i < studentCount; i++) {
        if (students[i].status == 0) {
            printf("ID: %d  Name: %s\n",
                   students[i].id, students[i].name);
            found = 1;
        }
    }
    if (!found) printf("Waiting list empty.\n");
}

void checkoutStudent(void)
{
    int id, i, j, k;

    printf("Enter student ID: ");
    if (scanf("%d", &id) != 1) return;

    for (i = 0; i < studentCount; i++) {
        if (students[i].id == id &&
            students[i].status == 1) {

            for (j = 0; j < roomCount; j++) {
                if (rooms[j].roomNo == students[i].roomNo) {

                    if (students[i].paid < rooms[j].fee) {
                        printf("Clear pending fee first.\n");
                        return;
                    }

                    students[i].status = 2;
                    students[i].roomNo = 0;
                    rooms[j].occupied--;
                    printf("Checkout successful.\n");

                    for (k = 0; k < studentCount; k++) {
                        if (students[k].status == 0) {
                            students[k].roomNo = rooms[j].roomNo;
                            students[k].status = 1;
                            rooms[j].occupied++;

                            printf("Auto allocated to %s, room %d\n",
                                   students[k].name,
                                   rooms[j].roomNo);
                            break;
                        }
                    }
                    return;
                }
            }
        }
    }
    printf("Active student not found.\n");
}
