#include <stdio.h>
#include "hostel.h"

void initializeRooms(void)
{
    int i;
    roomCount = 5;

    for (i = 0; i < roomCount; i++) {
        rooms[i].roomNo = 101 + i;
        rooms[i].capacity = 3;
        rooms[i].occupied = 0;
        rooms[i].fee = 3000;
    }
}

void displayRooms(void)
{
    int i;
    printf("\nRoom  Capacity  Occupied  Free  Fee\n");

    for (i = 0; i < roomCount; i++) {
        printf("%d    %d         %d         %d     %.2f\n",
               rooms[i].roomNo,
               rooms[i].capacity,
               rooms[i].occupied,
               rooms[i].capacity - rooms[i].occupied,
               rooms[i].fee);
    }
}

void allocateRoom(void)
{
    int id, roomNo, i, j;

    printf("Enter student ID: ");
    if (scanf("%d", &id) != 1) return;

    for (i = 0; i < studentCount; i++)
        if (students[i].id == id) break;

    if (i == studentCount) {
        printf("Student not found.\n");
        return;
    }

    if (students[i].status != 0) {
        printf("Student is not waiting.\n");
        return;
    }

    displayRooms();
    printf("Enter room number: ");
    if (scanf("%d", &roomNo) != 1) return;

    for (j = 0; j < roomCount; j++) {
        if (rooms[j].roomNo == roomNo) {
            if (rooms[j].occupied >= rooms[j].capacity) {
                printf("Room full.\n");
                return;
            }

            rooms[j].occupied++;
            students[i].roomNo = roomNo;
            students[i].status = 1;
            printf("Room allocated successfully.\n");
            return;
        }
    }
    printf("Room not found.\n");
}
