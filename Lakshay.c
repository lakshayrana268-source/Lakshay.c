#include <stdio.h>
#include <string.h>

#define MAX 100

struct Employee {
    int id;
    char name[50];
    int present;
    int absent;
};

struct Employee emp[MAX];
int count = 0;

void addEmployee() {
    if (count >= MAX) {
        printf("\nEmployee limit reached!\n");
        return;
    }

    printf("\nEnter Employee ID: ");
    scanf("%d", &emp[count].id);

    printf("Enter Employee Name: ");
    scanf(" %[^\n]", emp[count].name);

    emp[count].present = 0;
    emp[count].absent = 0;

    count++;

    printf("\nEmployee Added Successfully!\n");
}

void displayEmployees() {
    int i;

    if (count == 0) {
        printf("\nNo employees registered!\n");
        return;
    }

    printf("\n----- EMPLOYEE LIST -----\n");

    for (i = 0; i < count; i++) {
        printf("\nID: %d", emp[i].id);
        printf("\nName: %s\n", emp[i].name);
    }
}

void markAttendance() {
    int id, choice, i, found = 0;

    printf("\nEnter Employee ID: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].id == id) {
            found = 1;

            printf("\n1. Present");
            printf("\n2. Absent");
            printf("\nEnter your choice: ");
            scanf("%d", &choice);

            if (choice == 1) {
                emp[i].present++;
                printf("\nAttendance Marked Present!\n");
            }
            else if (choice == 2) {
                emp[i].absent++;
                printf("\nAttendance Marked Absent!\n");
            }
            else {
                printf("\nInvalid Choice!\n");
            }

            break;
        }
    }

    if (!found) {
        printf("\nEmployee Not Found!\n");
    }
}

void searchEmployee() {
    int id, i, found = 0;

    printf("\nEnter Employee ID to Search: ");
    scanf("%d", &id);

    for (i = 0; i < count; i++) {
        if (emp[i].id == id) {
            printf("\nEmployee Found!");
            printf("\nID: %d", emp[i].id);
            printf("\nName: %s", emp[i].name);
            printf("\nPresent Days: %d", emp[i].present);
            printf("\nAbsent Days: %d\n", emp[i].absent);

            found = 1;
            break;
        }
    }

    if (!found) {
        printf("\nEmployee Not Found!\n");
    }
}

void attendanceReport() {
    int i, total;
    float percentage;

    printf("\n----- ATTENDANCE REPORT -----\n");

    for (i = 0; i < count; i++) {
        total = emp[i].present + emp[i].absent;

        if (total > 0) {
            percentage =
                (float)emp[i].present / total * 100;
        }
        else {
            percentage = 0;
        }

        printf("\nID: %d", emp[i].id);
        printf("\nName: %s", emp[i].name);
        printf("\nPresent: %d", emp[i].present);
        printf("\nAbsent: %d", emp[i].absent);
        printf("\nAttendance: %.2f%%\n", percentage);
    }
}

int main() {
    int choice;

    do {
        printf("\n\n================================");
        printf("\n EMPLOYEE ATTENDANCE SYSTEM");
        printf("\n================================");
        printf("\n1. Add Employee");
        printf("\n2. Display Employees");
        printf("\n3. Mark Attendance");
        printf("\n4. Search Employee");
        printf("\n5. Attendance Report");
        printf("\n6. Exit");

        printf("\n\nEnter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addEmployee();
                break;

            case 2:
                displayEmployees();
                break;

            case 3:
                markAttendance();
                break;

            case 4:
                searchEmployee();
                break;

            case 5:
                attendanceReport();
                break;

            case 6:
                printf("\nThank You for Using the System!\n");
                break;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }

    } while (choice != 6);

    return 0;
}