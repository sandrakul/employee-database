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

/* Function Prototype */
int searchFirstName(Employees firstName, Employees arrEmployees[NUM_EMP]);

/* Function Definition */
int searchFirstName(Employees firstName, Employees arrEmployees[NUM_EMP]) {

    int searchResult = 0; // variable declaration

    if (firstName.fname[0] == 'H') {
	printf("The employee is Harry\n");
	searchResult = firstName.id;
    }
    else if (firstName.fname[0] == 'R') {
	printf("The employee is Ritu\n");
	searchResult = firstName.id;
    }
    else if (firstName.fname[0] == 'P') {
	printf("The employee is Paul\n");
	searchResult = firstName.id;
    }
    else {
	printf("Search failed\n");
	searchResult = -1;
    }

    return searchResult;
}
