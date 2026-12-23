#include <stdio.h>
struct Employee
{
    int id;
    char name[50];
    int salary;
    char designation[20];
    char organisation_name[40];
    int present_days;
    int income_per_day;
    int total_salary;
};

struct Employee scan_details(struct Employee e)
{
    printf("Enter the Employee's ID : ");
    scanf("%d", &e.id);

    fflush(stdin);
    printf("Enter the Name of the Employee : ");
    gets(e.name);

    printf("Enter the full Salary of the Employee : ");
    scanf("%d", &e.salary);

    fflush(stdin);
    printf("Enter the Designation of the Employee : ");
    gets(e.designation);
    
    fflush(stdin);
    printf("Enter the Name of the Organisation in which the Employee is working : ");
    gets(e.organisation_name);

    printf("Enter the number of days the Employee was present : ");
    scanf("%d", &e.present_days);

    return e;
}

void display_details(struct Employee e)
{
    e.income_per_day = e.salary / 30;
    e.total_salary = e.income_per_day * e.present_days;

    printf("ID : %d\nName : %s\nOrganisation Name : %s\nDesignation : %s\nFull Salary : %d\nSalary per Day : %d\nPresent Days : %d\nSalary Applicable : %d\n", e.id, e.name, e.organisation_name, e.designation, e.salary, e.income_per_day, e.present_days, e.total_salary);
}

void main()
{
    struct Employee e1, e2, e3;
    
    e1 = scan_details(e1);
    e2 = scan_details(e2);
    e3 = scan_details(e3);
    
    display_details(e1);
    display_details(e2);
    display_details(e3);
}