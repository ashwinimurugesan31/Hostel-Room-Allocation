#include <stdio.h>
#include <string.h>
#include "hostel.h"

void registerStudent(void)
{
    int id, i;
    Student s = {0};

    if (studentCount >= MAX_STUDENTS) {
        printf("Student storage full.\n");
        return;
    }

    printf("Enter student ID: ");
    if (scanf("%d", &id) != 1) return;

    if (id <= 0) {
        printf("Invalid ID.\n");
        return;
    }

    for (i = 0; i < studentCount; i++) {
        if (students[i].id == id) {
            printf("ID already registered.\n");
            return;
        }
    }

    s.id = id;
    printf("Enter student name: ");
    if (scanf(" %49[^\n]", s.name) != 1) return;

    s.roomNo = 0;
    s.status = 0;
    s.paid = 0;

    students[studentCount++] = s;
    printf("Registration successful. Waiting for room.\n");
}
