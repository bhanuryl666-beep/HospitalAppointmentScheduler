#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Appointment {
    int id;
    int start;
    int end;
};

struct Appointment a[MAX];
int n = 0;

// Add appointment
void addAppointment() {
    if (n >= MAX) {
        printf("Storage full!\n");
        return;
    }

    printf("\nEnter Start Time: ");
    scanf("%d", &a[n].start);
    printf("Enter End Time: ");
    scanf("%d", &a[n].end);

    a[n].id = n + 1;
    n++;

    printf("Appointment Added Successfully!\n");
}

// Display appointments
void displayAppointments() {
    if (n == 0) {
        printf("\nNo appointments available!\n");
        return;
    }

    printf("\nAppointments List:\n");
    for (int i = 0; i < n; i++) {
        printf("Patient %d [%d - %d]\n", a[i].id, a[i].start, a[i].end);
    }
}

// Sort by end time
void sortAppointments() {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j].end > a[j + 1].end) {
                struct Appointment temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("\nSorted by End Time!\n");
}

// Greedy scheduling
void scheduleAppointments() {
    if (n == 0) {
        printf("\nNo appointments to schedule!\n");
        return;
    }

    sortAppointments();

    printf("\nSelected Appointments (Max Patients):\n");

    int lastEnd = a[0].end;
    printf("Patient %d [%d - %d]\n", a[0].id, a[0].start, a[0].end);

    for (int i = 1; i < n; i++) {
        if (a[i].start >= lastEnd) {
            printf("Patient %d [%d - %d]\n", a[i].id, a[i].start, a[i].end);
            lastEnd = a[i].end;
        }
    }
}

// Search appointment
void searchAppointment() {
    int id, found = 0;
    printf("\nEnter Patient ID to search: ");
    scanf("%d", &id);

    for (int i = 0; i < n; i++) {
        if (a[i].id == id) {
            printf("Found: Patient %d [%d - %d]\n", a[i].id, a[i].start, a[i].end);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Appointment not found!\n");
}

// Delete appointment
void deleteAppointment() {
    int id, found = 0;
    printf("\nEnter Patient ID to delete: ");
    scanf("%d", &id);

    for (int i = 0; i < n; i++) {
        if (a[i].id == id) {
            for (int j = i; j < n - 1; j++) {
                a[j] = a[j + 1];
            }
            n--;
            printf("Appointment deleted!\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Appointment not found!\n");
}

// Menu
int main() {
    int choice;

    while (1) {
        printf("\n===== Hospital Appointment Scheduler =====\n");
        printf("1. Add Appointment\n");
        printf("2. Display Appointments\n");
        printf("3. Sort Appointments\n");
        printf("4. Schedule Max Patients\n");
        printf("5. Search Appointment\n");
        printf("6. Delete Appointment\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addAppointment(); break;
            case 2: displayAppointments(); break;
            case 3: sortAppointments(); break;
            case 4: scheduleAppointments(); break;
            case 5: searchAppointment(); break;
            case 6: deleteAppointment(); break;
            case 7: 
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}