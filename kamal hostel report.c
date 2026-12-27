#include <stdio.h>
#include "hostel.h"

void studentReport(void)
{
    int i, active = 0, waiting = 0, out = 0;

    printf("\n--- Student Report ---\n");

    for (i = 0; i < studentCount; i++) {
        Student s = students[i];

        printf("\nID: %d\nName: %s\n", s.id, s.name);

        if (s.status == 1) {
            printf("Status: Active\nRoom: %d\n", s.roomNo);
            active++;
        } else if (s.status == 0) {
            printf("Status: Waiting\n");
            waiting++;
        } else {
            printf("Status: Checked out\n");
            out++;
        }

        printf("Fee paid: %.2f\n", s.paid);
    }

    printf("\nTotal registered: %d\n", studentCount);
    printf("Active: %d\nWaiting: %d\nChecked out: %d\n",
           active, waiting, out);
}

void saveData(void)
{
    FILE *fp = fopen("hostel.dat", "wb");
    if (!fp) {
        printf("File save error.\n");
        return;
    }

    fwrite(&studentCount, sizeof(int), 1, fp);
    fwrite(&roomCount, sizeof(int), 1, fp);
    fwrite(students, sizeof(Student), studentCount, fp);
    fwrite(rooms, sizeof(Room), roomCount, fp);
    fclose(fp);
}

void loadData(void)
{
    FILE *fp = fopen("hostel.dat", "rb");
    int sc, rc;

    if (!fp) {
        initializeRooms();
        return;
    }

    if (fread(&sc, sizeof(int), 1, fp) != 1 ||
        fread(&rc, sizeof(int), 1, fp) != 1 ||
        sc < 0 || sc > MAX_STUDENTS ||
        rc < 1 || rc > MAX_ROOMS) {
        fclose(fp);
        initializeRooms();
        return;
    }

    if (fread(students, sizeof(Student), sc, fp) != (size_t)sc ||
        fread(rooms, sizeof(Room), rc, fp) != (size_t)rc) {
        fclose(fp);
        initializeRooms();
        return;
    }

    studentCount = sc;
    roomCount = rc;
    fclose(fp);
}
