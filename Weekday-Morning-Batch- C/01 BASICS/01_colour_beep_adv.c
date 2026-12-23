#include <stdio.h>
#include <windows.h>

void setColor(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

int main()
{
    char *names[] = {
        "Vihaan",
        "Arnav",
        "Vyom",
        "Dhairya",
        "Mahir"
    };

    int colors[] = {
        12,  // Red
        10,  // Green
        9,   // Blue
        13,  // Purple
        14   // Yellow
    };

    int frequencies[] = {
        500,
        650,
        800,
        1000,
        1200
    };

    int n = 5;

    setColor(15);
    printf("+----------------------------------+\n");

    for (int i = 0; i < n; i++)
    {
        printf("|");

        setColor(colors[i]);

        // Center the name
        printf("           %-12s           ", names[i]);

        setColor(15);
        printf("|\n");

        Beep(frequencies[i], 300);
        Sleep(300);
    }

    printf("+----------------------------------+\n");

    setColor(7);

    return 0;
}