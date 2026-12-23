#include <stdio.h>
#include <windows.h>

int main()
{
    /* VIHAAN */
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 12);
    printf("+----------------------------------+\n");
    printf("|              VIHAAN              |\n");
    Beep(500, 300);

    /* ARNAV */
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10);
    printf("|              ARNAV               |\n");
    Beep(650, 300);

    /* VYOM */
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 9);
    printf("|               VYOM               |\n");
    Beep(800, 300);

    /* DHAIRYA */
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 13);
    printf("|             DHAIRYA              |\n");
    Beep(1000, 300);

    /* MAHIR */
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 14);
    printf("|              MAHIR               |\n");
    Beep(1200, 300);

    /* Bottom of box */
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 15);
    printf("+----------------------------------+\n");

    return 0;
}