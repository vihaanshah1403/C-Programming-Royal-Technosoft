#include <stdio.h>
#include <windows.h>

void gotoxy(int x, int y)
{
    COORD pos;
    pos.X = x - 1;
    pos.Y = y - 1;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), pos);
}

int main()
{
    int i, j;
    char ch = 'A';

    system("cls");

    j = 1;

    while(j <= 80)
    {
        i = 0;

        while(i < 25)
        {
            Beep(i * 10 + j, 20);

            gotoxy(j, i + 1);

            printf("%c", ch + i);

            i++;
        }

        j++;
    }

    return 0;
}