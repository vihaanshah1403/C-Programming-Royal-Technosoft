#include <stdio.h>

struct student
{
    int id;
    char name[50];
    int fees;
}s[2];

void scan_details();
void print_details();

void main()
{
    FILE *fp;
    struct student r;

    fp = fopen("student.txt", "w");
    scan_details();
    for(int i=0; i<2; i++)
    {
        fwrite(&s[i], sizeof(s[i]), 1, fp);
    }
    fclose(fp);

    fp = fopen("student.txt", "r");
    for(int i=0; i<2; i++)
    {
        fread(&s[i], sizeof(s[i]), 1, fp);
    }
    print_details();
    fclose(fp);
    
} // END OF MAIN

void scan_details()
{
    for(int i=0; i<2; i++)
    {
        printf("Enter the student's ID : ");
        scanf("%d", &s[i].id);
        printf("Enter the student's Name : ");
        scanf("%s", s[i].name);
        printf("Enter the student's Fees : ");
        scanf("%d", &s[i].fees);
    }
}

void print_details()
{
    printf("\nID\tName\tFees\n");
    for(int i=0; i<2; i++)
    {
        printf("%d\t%s\t%d\n", s[i].id, s[i].name, s[i].fees);
    }
}