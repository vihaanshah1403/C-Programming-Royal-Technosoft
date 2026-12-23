
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j, k, n, o, m, y, rows, triangles;
    char ch1 = 'A';
    char ch2 = 'a';
    char ch;

    int choose_loop;
    int choice_in_for_loop;
    int choice_in_while_loop;
    int choice_in_do_while_loop;
    int triangle_choice;
    int horizontal_vertical_choice;

    while (1)
    {
        printf("Choose any one option from below (1-4) : \n");
        printf("1 - For Loop\n");
        printf("2 - While Loop\n");
        printf("3 - Do-While Loop\n");
        printf("4 - Exit\n");
        scanf("%d", &choose_loop);

        switch (choose_loop)
        {
        case 1:
            printf("Choose any one option from below (1-2) : \n");
            printf("1 - Printing a-z\n");
            printf("2 - Printing Triangles\n");
            scanf("%d", &choice_in_for_loop);

            switch (choice_in_for_loop)
            {
            case 1:
                printf("Enter the number of rows required to be printed : \n");
                scanf("%d", &n);
                printf("Enter the number of terms to be printed for capital letters : \n");
                scanf("%d", &m);
                printf("Enter the number of terms to be printed for small letters : \n");
                scanf("%d", &o);

                if (n <= 0 || m < 0 || m > 26 || o < 0 || o > 26)
                {
                    printf("Invalid input!\n");
                    break;
                }

                for (i = 1; i <= n; i++)
                {
                    for (j = 0; j < m; j++)
                    {
                        printf("%c ", ch1 + j);
                    }
                    printf("\n");

                    for (k = 0; k < o; k++)
                    {
                        printf("%c ", ch2 + k);
                    }
                    printf("\n");
                }
                break;

            case 2:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Normal Triangle\n");
                printf("2 - Upside Down Triangle\n");
                scanf("%d", &triangle_choice);

                switch (triangle_choice)
                {
                case 1:
                    printf("Choose any one of the below options from (1-2) : \n");
                    printf("1 - Horizontal Triangles\n");
                    printf("2 - Vertical Triangles\n");
                    scanf("%d", &horizontal_vertical_choice);

                    switch (horizontal_vertical_choice)
                    {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        for (rows = 1; rows <= n; rows++)
                        {
                            for (triangles = 1; triangles <= y; triangles++)
                            {
                                for (i = 1; i <= rows; i++)
                                {
                                    printf("%c", ch);
                                }
                                printf("\t");
                            }
                            printf("\n");
                        }
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        for (triangles = 1; triangles <= y; triangles++)
                        {
                            for (rows = 1; rows <= n; rows++)
                            {
                                for (i = 1; i <= rows; i++)
                                {
                                    printf("%c", ch);
                                }
                                printf("\n");
                            }
                            printf("\n");
                        }
                        break;

                    default:
                        printf("The entered choice is invalid!\n");
                        break;
                    }
                    break;

                case 2:
                    printf("Choose any one of the below options from (1-2) : \n");
                    printf("1 - Horizontal Triangles\n");
                    printf("2 - Vertical Triangles\n");
                    scanf("%d", &horizontal_vertical_choice);

                    switch (horizontal_vertical_choice)
                    {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        for (rows = n; rows >= 1; rows--)
                        {
                            for (triangles = 1; triangles <= y; triangles++)
                            {
                                for (i = rows; i >= 1; i--)
                                {
                                    printf("%c", ch);
                                }
                                printf("\t");
                            }
                            printf("\n");
                        }
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        for (triangles = 1; triangles <= y; triangles++)
                        {
                            for (rows = 1; rows <= n; rows++)
                            {
                                for (i = n; i >= rows; i--)
                                {
                                    printf("%c", ch);
                                }
                                printf("\n");
                            }
                            printf("\n");
                        }
                        break;

                    default:
                        printf("The entered choice is invalid!\n");
                        break;
                    }
                    break;

                default:
                    printf("The entered choice is invalid!\n");
                    break;
                }
                break;

            default:
                printf("The entered choice is invalid!\n");
                break;
            }
            break;

        case 2:
            printf("Choose any one option from below (1-2) : \n");
            printf("1 - Printing a-z\n");
            printf("2 - Printing Triangles\n");
            scanf("%d", &choice_in_while_loop);

            switch (choice_in_while_loop)
            {
            case 1:
                printf("Enter the number of rows required to be printed : \n");
                scanf("%d", &n);
                printf("Enter the number of terms to be printed for capital letters : \n");
                scanf("%d", &m);
                printf("Enter the number of terms to be printed for small letters : \n");
                scanf("%d", &o);

                if (n <= 0 || m < 0 || m > 26 || o < 0 || o > 26)
                {
                    printf("Invalid input!\n");
                    break;
                }

                i = 1;
                while (i <= n)
                {
                    j = 0;
                    while (j < m)
                    {
                        printf("%c ", ch1 + j);
                        j++;
                    }
                    printf("\n");

                    k = 0;
                    while (k < o)
                    {
                        printf("%c ", ch2 + k);
                        k++;
                    }
                    printf("\n");
                    i++;
                }
                break;

            case 2:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Normal Triangle\n");
                printf("2 - Upside Down Triangle\n");
                scanf("%d", &triangle_choice);

                switch (triangle_choice)
                {
                case 1:
                    printf("Choose any one of the below options from (1-2) : \n");
                    printf("1 - Horizontal Triangles\n");
                    printf("2 - Vertical Triangles\n");
                    scanf("%d", &horizontal_vertical_choice);

                    switch (horizontal_vertical_choice)
                    {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        rows = 1;
                        while (rows <= n)
                        {
                            triangles = 1;
                            while (triangles <= y)
                            {
                                i = 1;
                                while (i <= rows)
                                {
                                    printf("%c", ch);
                                    i++;
                                }
                                printf("\t");
                                triangles++;
                            }
                            printf("\n");
                            rows++;
                        }
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        triangles = 1;
                        while (triangles <= y)
                        {
                            rows = 1;
                            while (rows <= n)
                            {
                                i = 1;
                                while (i <= rows)
                                {
                                    printf("%c", ch);
                                    i++;
                                }
                                printf("\n");
                                rows++;
                            }
                            printf("\n");
                            triangles++;
                        }
                        break;

                    default:
                        printf("The entered choice is invalid!\n");
                        break;
                    }
                    break;

                case 2:
                    printf("Choose any one of the below options from (1-2) : \n");
                    printf("1 - Horizontal Triangles\n");
                    printf("2 - Vertical Triangles\n");
                    scanf("%d", &horizontal_vertical_choice);

                    switch (horizontal_vertical_choice)
                    {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        rows = n;
                        while (rows >= 1)
                        {
                            triangles = 1;
                            while (triangles <= y)
                            {
                                i = rows;
                                while (i >= 1)
                                {
                                    printf("%c", ch);
                                    i--;
                                }
                                printf("\t");
                                triangles++;
                            }
                            printf("\n");
                            rows--;
                        }
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        triangles = 1;
                        while (triangles <= y)
                        {
                            rows = n;
                            while (rows >= 1)
                            {
                                i = rows;
                                while (i >= 1)
                                {
                                    printf("%c", ch);
                                    i--;
                                }
                                printf("\n");
                                rows--;
                            }
                            printf("\n");
                            triangles++;
                        }
                        break;

                    default:
                        printf("The entered choice is invalid!\n");
                        break;
                    }
                    break;

                default:
                    printf("The entered choice is invalid!\n");
                    break;
                }
                break;

            default:
                printf("The entered choice is invalid!\n");
                break;
            }
            break;

        case 3:
            printf("Choose any one option from below (1-2) : \n");
            printf("1 - Printing a-z\n");
            printf("2 - Printing Triangles\n");
            scanf("%d", &choice_in_do_while_loop);

            switch (choice_in_do_while_loop)
            {
            case 1:
                printf("Enter the number of rows required to be printed : \n");
                scanf("%d", &n);
                printf("Enter the number of terms to be printed for capital letters : \n");
                scanf("%d", &m);
                printf("Enter the number of terms to be printed for small letters : \n");
                scanf("%d", &o);

                if (n <= 0 || m < 0 || m > 26 || o < 0 || o > 26)
                {
                    printf("Invalid input!\n");
                    break;
                }

                i = 1;
                do
                {
                    j = 0;
                    do
                    {
                        if (j < m)
                        {
                            printf("%c ", ch1 + j);
                        }
                        j++;
                    } while (j < m);
                    printf("\n");

                    k = 0;
                    do
                    {
                        if (k < o)
                        {
                            printf("%c ", ch2 + k);
                        }
                        k++;
                    } while (k < o);
                    printf("\n");

                    i++;
                } while (i <= n);
                break;

            case 2:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Normal Triangle\n");
                printf("2 - Upside Down Triangle\n");
                scanf("%d", &triangle_choice);

                switch (triangle_choice)
                {
                case 1:
                    printf("Choose any one of the below options from (1-2) : \n");
                    printf("1 - Horizontal Triangles\n");
                    printf("2 - Vertical Triangles\n");
                    scanf("%d", &horizontal_vertical_choice);

                    switch (horizontal_vertical_choice)
                    {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        rows = 1;
                        do
                        {
                            triangles = 1;
                            do
                            {
                                i = 1;
                                do
                                {
                                    printf("%c", ch);
                                    i++;
                                } while (i <= rows);

                                printf("\t");
                                triangles++;
                            } while (triangles <= y);

                            printf("\n");
                            rows++;
                        } while (rows <= n);
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        triangles = 1;
                        do
                        {
                            rows = 1;
                            do
                            {
                                i = 1;
                                do
                                {
                                    printf("%c", ch);
                                    i++;
                                } while (i <= rows);

                                printf("\n");
                                rows++;
                            } while (rows <= n);

                            printf("\n");
                            triangles++;
                        } while (triangles <= y);
                        break;

                    default:
                        printf("The entered choice is invalid!\n");
                        break;
                    }
                    break;

                case 2:
                    printf("Choose any one of the below options from (1-2) : \n");
                    printf("1 - Horizontal Triangles\n");
                    printf("2 - Vertical Triangles\n");
                    scanf("%d", &horizontal_vertical_choice);

                    switch (horizontal_vertical_choice)
                    {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        rows = n;
                        do
                        {
                            triangles = 1;
                            do
                            {
                                i = rows;
                                do
                                {
                                    printf("%c", ch);
                                    i--;
                                } while (i >= 1);

                                printf("\t");
                                triangles++;
                            } while (triangles <= y);

                            printf("\n");
                            rows--;
                        } while (rows >= 1);
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to be printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed : \n");
                        scanf(" %c", &ch);

                        if (y <= 0 || n <= 0)
                        {
                            printf("Invalid input!\n");
                            break;
                        }

                        triangles = 1;
                        do
                        {
                            rows = n;
                            do
                            {
                                i = rows;
                                do
                                {
                                    printf("%c", ch);
                                    i--;
                                } while (i >= 1);

                                printf("\n");
                                rows--;
                            } while (rows >= 1);

                            printf("\n");
                            triangles++;
                        } while (triangles <= y);
                        break;

                    default:
                        printf("The entered choice is invalid!\n");
                        break;
                    }
                    break;

                default:
                    printf("The entered choice is invalid!\n");
                    break;
                }
                break;

            default:
                printf("The entered choice is invalid!\n");
                break;
            }
            break;

        case 4:
            exit(0);

        default:
            printf("The entered choice is invalid!\n");
            break;
        }
    }

    return 0;
}
