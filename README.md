[README.md](https://github.com/user-attachments/files/27248947/README.md)
# Hospital Appointment Scheduler

A simple C console application for managing hospital appointment time slots. The program lets users add, view, sort, search, delete, and schedule appointments from a menu-driven interface.

## Features

- Add appointment start and end times
- Display all saved appointments
- Sort appointments by end time
- Schedule the maximum number of non-overlapping appointments using a greedy approach
- Search appointments by patient ID
- Delete appointments by patient ID
- Store up to 100 appointments during a program run

## Project Structure

```text
.
├── code.c
└── README.md
```

## Requirements

- A C compiler such as GCC or Clang
- Terminal or command prompt

## Build

Compile the program with:

```bash
gcc code.c -o scheduler
```

On some systems, you can use `clang` instead:

```bash
clang code.c -o scheduler
```

## Run

Start the program with:

```bash
./scheduler
```

On Windows, run:

```bash
scheduler.exe
```

## Menu Options

```text
1. Add Appointment
2. Display Appointments
3. Sort Appointments
4. Schedule Max Patients
5. Search Appointment
6. Delete Appointment
7. Exit
```

## How Scheduling Works

The scheduling option sorts appointments by their end time, then selects the maximum number of non-overlapping appointments. An appointment is selected if its start time is greater than or equal to the end time of the last selected appointment.

Example:

```text
Patient 1 [1 - 3]
Patient 2 [2 - 4]
Patient 3 [3 - 5]
```

The scheduler can select Patient 1 and Patient 3 because Patient 3 starts when Patient 1 ends.

## Notes

- Appointment data is stored in memory only and is lost when the program exits.
- Patient IDs are assigned automatically when appointments are added.
- Time values are entered as integers, such as `9`, `13`, or `1430`.
