//Compile using the following command: gcc employeeMain.c employeeTable.c employeeOne.c 

//gcc employeeMain.c employeeTable.c employeeTwo.c 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "employee.h"

int main(void)
{
    /* search functions */
    PtrToEmployee searchEmployeeByNumber(const Employee table[], int sizeTable, long numberToFind);
    PtrToEmployee searchEmployeeByName(const Employee table[], int sizeTable, char *nameToFind);
    PtrToEmployee searchEmployeeByPhone(const Employee table[], int sizeTable, char *phoneToFind);
    PtrToEmployee searchEmployeeBySalary(const Employee table[], int sizeTable, double salaryToFind);

    /* defined in employeeTable.c */
    extern Employee EmployeeTable[];
    extern const int EmployeeTableEntries;

    PtrToEmployee matchPtr;

    /* 1) Number: NO MATCH */
    matchPtr = searchEmployeeByNumber(EmployeeTable, EmployeeTableEntries, 1045);
    if (matchPtr != NULL)
        printf("Employee ID 1045 is in record %ld\n", matchPtr - EmployeeTable);
    else
        printf("Employee ID 1045 is NOT found in the record\n");

    /* 2) Name: MATCH */
    matchPtr = searchEmployeeByName(EmployeeTable, EmployeeTableEntries, "Tony Bobcat");
    if (matchPtr != NULL)
        printf("Employee Tony Bobcat is in record %ld\n", matchPtr - EmployeeTable);
    else
        printf("Employee Tony Bobcat is NOT found in the record\n");

    /* 3) Phone: MATCH */
    matchPtr = searchEmployeeByPhone(EmployeeTable, EmployeeTableEntries, "310-555-1215");
    if (matchPtr != NULL)
        printf("Phone 310-555-1215 is in record %ld\n", matchPtr - EmployeeTable);
    else
        printf("Phone 310-555-1215 is NOT found in the record\n");

    /* 4) Phone: NO MATCH */
    matchPtr = searchEmployeeByPhone(EmployeeTable, EmployeeTableEntries, "999-555-0000");
    if (matchPtr != NULL)
        printf("Phone 999-555-0000 is in record %ld\n", matchPtr - EmployeeTable);
    else
        printf("Phone 999-555-0000 is NOT found in the record\n");

    /* 5) Salary: MATCH */
    matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, 8.32);
    if (matchPtr != NULL)
        printf("Salary 8.32 is in record %ld\n", matchPtr - EmployeeTable);
    else
        printf("Salary 8.32 is NOT found in the record\n");

    /* 6) Salary: NO MATCH */
    matchPtr = searchEmployeeBySalary(EmployeeTable, EmployeeTableEntries, 12.50);
    if (matchPtr != NULL)
        printf("Salary 12.50 is in record %ld\n", matchPtr - EmployeeTable);
    else
        printf("Salary 12.50 is NOT found in the record\n");

    return EXIT_SUCCESS;
}