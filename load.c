#include <stdio.h>
#include <string.h>

#define NUM_EMP 10

/* definition of an employee record*/
typedef struct employee
{
    char fname[20];  // first name of an employee
    char lname[20];  // last name of an employee
    int id;
    char dependents [3][20]; // assume that employees have exactly
                             // 3 registered dependents
} Employees;

/* Function Prototypes */
int loadEmployees (Employees employeeArray[NUM_EMP], char *filename);
void printAnEmployee (Employees employeeRecord);

/* Task 1 Function Definition*/
int loadEmployees (Employees employeeArray[NUM_EMP], char *filename) {

    /* Declare a file pointer. Open a given file in read mode. */
    FILE *fptr = fopen(filename, "r");

    /* Checks for errors when opening a file */
    if (fptr == NULL) {
        printf("Could not open file.\n");
        return -1;
    }

    int totalRecords = 0; // variable to store total number of records in the arr>

    /* Reads employee data from given file, then stores it inside an array.
       Seperate structs are created for each employee and stores their first and
       last name, as well as their id and 3 registered dependents.
       The while loop will count the amount of records inside the array.
       It will stop looping once each line from the file is read.*/
    while (totalRecords < NUM_EMP && fscanf(fptr, "%s %s %d %s %s %s",
           employeeArray[totalRecords].fname,
           employeeArray[totalRecords].lname,
           &employeeArray[totalRecords].id,
           employeeArray[totalRecords].dependents[0],
           employeeArray[totalRecords].dependents[1],
           employeeArray[totalRecords].dependents[2]) == 6) {

        totalRecords++; // increment
    }

    fclose(fptr); // close file after reading from it

    return totalRecords; // return total number of records loaded into the array
}

/* Task 2 Function Definition */
void printAnEmployee (Employees employeeRecord) {

    /* Prints the employee's id, full name, and their 3 dependents. It takes
       this information from a given employee's record, as stored in a struct. */
    printf("Id: %d \n", employeeRecord.id);
    printf("Full Name: %s %s\n", employeeRecord.fname, employeeRecord.lname);
    printf("Dependents: %s %s %s\n", employeeRecord.dependents[0],
                                     employeeRecord.dependents[1],
                                     employeeRecord.dependents[2]);
}

