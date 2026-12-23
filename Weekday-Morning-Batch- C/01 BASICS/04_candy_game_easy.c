#include <stdio.h>
#include <conio.h>
#include <windows.h>

int main()
{
    int candyX = 20;
    int candyY = 2;

    int basketX = 18;

    int score = 0;
    int lives = 3;

    char key;

    while (lives > 0)
    {
        system("cls");

        printf("========================================\n");
        printf("           CANDY CATCH GAME             \n");
        printf("========================================\n");

        printf("Score: %d       Lives: %d\n\n", score, lives);

        /* Move the candy down */
        for (int i = 0; i < candyY; i++)
        {
            printf("\n");
        }

        /* Print candy */
        for (int i = 0; i < candyX; i++)
        {
            printf(" ");
        }

        printf("O\n");

        /* Print basket */
        for (int i = 0; i < basketX; i++)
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
                basketX = basketX - 2;
            }

            if (key == 'd' || key == 'D')
            {
                basketX = basketX + 2;
            }

            if (key == 'q' || key == 'Q')
            {
                break;
            }
        }

        /* Candy moves down */
        candyY = candyY + 1;

        /* Candy reaches bottom */
        if (candyY > 15)
        {
            /* Check if basket catches candy */
            if (candyX >= basketX - 2 && candyX <= basketX + 8)
            {
                score = score + 10;
            }
            else
            {
                lives = lives - 1;
            }

            /* Start a new candy */
            candyY = 2;

            /* Change candy position */
            if (candyX == 20)
            {
                candyX = 30;
            }
            else
            {
                candyX = 20;
            }
        }

        Sleep(200);
    }

    system("cls");

    printf("\n\n");
    printf("========================================\n");
    printf("              GAME OVER                 \n");
    printf("========================================\n");
    printf("\n");
    printf("             SCORE: %d\n", score);
    printf("\n");
    printf("========================================\n");

    getch();

    return 0;
}