#include <string.h>
#include "employee.h"

/* General search function */
static PtrToEmployee searchEmployeeTable(
    PtrToConstEmployee ptr,
    int tableSize,
    const void *targetPtr,
    int (*functionPtr)(const void *, PtrToConstEmployee))
{
    PtrToConstEmployee endPtr = ptr + tableSize;

    for (; ptr < endPtr; ptr++)
    {
        if ((*functionPtr)(targetPtr, ptr) == 0)
            return (PtrToEmployee) ptr;
    }

    return NULL;
}

/* Compare employee number */
static int compareEmployeeNumber(const void *targetPtr, PtrToConstEmployee tableValuePtr)
{
    return *(long *)targetPtr != tableValuePtr->number;
}

/* Compare employee name */
static int compareEmployeeName(const void *targetPtr, PtrToConstEmployee tableValuePtr)
{
    return strcmp((char *)targetPtr, tableValuePtr->name);
}

/* NEW: compare employee phone */
static int compareEmployeePhone(const void *targetPtr, PtrToConstEmployee tableValuePtr)
{
    return strcmp((char *)targetPtr, tableValuePtr->phone);
}

/* NEW: compare employee salary */
static int compareEmployeeSalary(const void *targetPtr, PtrToConstEmployee tableValuePtr)
{
    return *(double *)targetPtr != tableValuePtr->salary;
}

/* Wrapper: search by number */
PtrToEmployee searchEmployeeByNumber(PtrToConstEmployee ptr, int size, long number)
{
    return searchEmployeeTable(ptr, size, &number, compareEmployeeNumber);
}

/* Wrapper: search by name */
PtrToEmployee searchEmployeeByName(PtrToConstEmployee ptr, int size, char *name)
{
    return searchEmployeeTable(ptr, size, name, compareEmployeeName);
}

/* NEW: wrapper search by phone */
PtrToEmployee searchEmployeeByPhone(PtrToConstEmployee ptr, int size, char *phone)
{
    return searchEmployeeTable(ptr, size, phone, compareEmployeePhone);
}

/* NEW: wrapper search by salary */
PtrToEmployee searchEmployeeBySalary(PtrToConstEmployee ptr, int size, double salary)
{
    return searchEmployeeTable(ptr, size, &salary, compareEmployeeSalary);
}