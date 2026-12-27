#include <stdio.h>
#include "hostel.h"

Student students[MAX_STUDENTS];
Room rooms[MAX_ROOMS];
int studentCount = 0;
int roomCount = 0;

int main(void)
{
    int choice;
    loadData();

    while (1) {
        printf("\n===== HOSTEL ROOM SYSTEM =====\n");
        printf("1. Register Student\n");
        printf("2. Display Rooms\n");
        printf("3. Allocate Room\n");
        printf("4. Pay Fee\n");
        printf("5. Checkout Student\n");
        printf("6. Waiting List\n");
        printf("7. Student Report\n");
        printf("0. Exit\n");
        printf("Enter choice: ");

        if (scanf("%d", &choice) != 1) {
            int c;
            if (feof(stdin)) { saveData(); break; }
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Numbers only.\n");
            continue;
        }

        switch (choice) {
            case 1: registerStudent(); break;
            case 2: displayRooms(); break;
            case 3: allocateRoom(); break;
            case 4: payFee(); break;
            case 5: checkoutStudent(); break;
            case 6: waitingList(); break;
            case 7: studentReport(); break;
            case 0: saveData(); return 0;
            default: printf("Invalid choice.\n");
        }
        saveData();
    }
    return 0;
}
