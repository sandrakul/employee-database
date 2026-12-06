#include <stdio.h>
#include <string.h>

#define NUM_EMP 10

/* definition of an employee record*/
typedef struct employee
{
    char fname[20];
    char lname[20];
    int id;
    char dependents [3][20]; // assume that employees have exactly
                             // 3 registered dependents
} Employees;

/* Function Prototypes */
int loadEmployees (Employees employeeArray[NUM_EMP], char *filename);
void printAnEmployee (Employees employeeRecord);
int searchFirstName(Employees firstName, Employees arrEmployees[NUM_EMP]);

int main (int argc, char *argv[]) {

    int totalRecords = 0;
    int searchResult = 0;
    Employees employeeArray[NUM_EMP]; // array declaration

    /* The function loadEmployees returned value is stored inside the variable
       totalRecords.
       In order for this function to accept a file name that is given in the
       command line, the second argument must be argv[1], since argv[0] refers
       to the command to run the program "./lab1_output" */
    totalRecords = loadEmployees(employeeArray, argv[1]); // Task 1 Function Call

    printf("Loaded %d employee records\n", totalRecords);

    /* The function will take one employee record from the array employeeArray.
       Then, it will print the information stored inside for a given employee */
    printAnEmployee(employeeArray[2]); // Task 2 Function Call

    /* The function takes the particular employee's data from the array
       employeeArray, then identifies their fname. By recognizing their
       fname, the function returns the employee's id. */
    searchResult = searchFirstName(employeeArray[2], employeeArray); // Task 3
    printf("The employee's id is %d\n", searchResult);

    return 0;
}
