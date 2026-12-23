#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int basket = 20;
    int candyX;
    int candyY = 2;

    int score = 0;
    int lives = 3;

    char key;

    srand(time(0));

    while (lives > 0)
    {
        /* Generate candy at a random position */
        candyX = rand() % 40 + 10;
        candyY = 2;

        while (candyY < 20)
        {
            system("cls");

            /* Display score and lives */
            printf("===============================================\n");
            printf("              CANDY CATCH GAME                \n");
            printf("===============================================\n");
            printf("Score: %d        Lives: %d\n\n", score, lives);

            /* Print candy */
            for (int i = 0; i < candyY; i++)
            {
                printf("\n");
            }

            for (int i = 0; i < candyX; i++)
            {
                printf(" ");
            }

            printf("O\n");

            /* Print basket */
            for (int i = 0; i < basket; i++)
            {
                printf(" ");
            }

            printf("\\_______/\n");

            /* Check keyboard */
            if (_kbhit())
            {
                key = _getch();

                if (key == 'a' || key == 'A')
                {
                    if (basket > 2)
                    {
                        basket = basket - 2;
                    }
                }

                if (key == 'd' || key == 'D')
                {
                    if (basket < 45)
                    {
                        basket = basket + 2;
                    }
                }

                if (key == 'q' || key == 'Q')
                {
                    lives = 0;
                    break;
                }
            }

            /* Move candy down */
            candyY++;

            /* Small delay */
            Sleep(150);
        }

        /* Check whether candy was caught */
        if (candyX >= basket - 2 && candyX <= basket + 8)
        {
            score = score + 10;
        }
        else
        {
            lives = lives - 1;
        }
    }

    system("cls");

    printf("\n\n");
    printf("===============================================\n");
    printf("                 GAME OVER                    \n");
    printf("===============================================\n");
    printf("\n");
    printf("              Final Score: %d\n", score);
    printf("\n");
    printf("===============================================\n");

    return 0;
}