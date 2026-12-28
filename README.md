# Hostel Room Allocation System

C Programming Mini Project (U25RCSG01), Department of ECE, KPR Institute of Engineering and Technology.

## Problem
Hostel rooms, fees and waiting students are usually tracked by hand, which causes mistakes and delays.

## Features
- Register students and view rooms
- Allocate rooms with a capacity check
- Fee payment, checkout only after fees are cleared
- Waiting list and student report
- Data saved in a file
- **Unique:** when a student checks out, the free bed goes automatically to the first waiting student

## Compile and run
    gcc main.c register.c room.c fee.c checkout.c report.c -o hostel
    ./hostel
On Windows run `.\hostel`.

## Team
| Name | Roll No | Module |
|---|---|---|
| Ashwini M | 26EC024 | Registration and main menu |
| Deshika S | 26EC044 | Room management and allocation |
| Dheepshika V | 26EC064 | Fee payment |
| Sharvesh R | 26EC295 | Checkout and waiting list |
| Kamal Anand R U | 26EC119 | Reports and file handling |

## Algorithm
1. Load saved data, or create 5 rooms.
2. Show the menu and read a choice.
3. Run the chosen module and save the data.
4. Repeat until the choice is 0.

![Flowchart](flowchart.png)

## Output
![Register](<1).menu register arun.jpeg>)
![Rooms](<3). rooms.jpeg>)
![Waiting list](<5). waiting list.jpeg>)
![Auto allocation](<7). auto allocation.jpeg>)
![Report](<8). report.jpeg>)
