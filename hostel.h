#ifndef HOSTEL_H
#define HOSTEL_H

#define MAX_STUDENTS 100
#define MAX_ROOMS 10

typedef struct {
    int id;
    char name[50];
    int roomNo;
    int status; /* 0 waiting, 1 active, 2 checked out */
    float paid;
} Student;

typedef struct {
    int roomNo;
    int capacity;
    int occupied;
    float fee;
} Room;

extern Student students[MAX_STUDENTS];
extern Room rooms[MAX_ROOMS];
extern int studentCount;
extern int roomCount;

void registerStudent(void);
void initializeRooms(void);
void allocateRoom(void);
void displayRooms(void);
void payFee(void);
void checkoutStudent(void);
void studentReport(void);
void waitingList(void);
void saveData(void);
void loadData(void);

#endif
