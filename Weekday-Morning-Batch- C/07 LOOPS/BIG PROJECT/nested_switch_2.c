#include <stdio.h>
#include <stdlib.h>
void main()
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

    printf("Choose any one option from below (1-4) : \n");
    printf("1 - For Loop\n");
    printf("2 - While Loop\n");
    printf("3 - Do-While Loop\n");
    printf("4 - Exit\n");
    scanf("%d", &choose_loop);

    switch (choose_loop)
    {
    case 1: // for loop chosen
            // choice in for loop
        printf("Choose any one option from below (1-2) : \n");
        printf("1 - Printing a-z \n");
        printf("2 - Printing Triangles\n");
        scanf("%d", &choice_in_for_loop);

        switch (choice_in_for_loop)
        { // case 1 - a to z and case 2 - triangles
        case 1:
            printf("Enter the number of rows required to be printed : \n");
            scanf("%d", &n);
            printf("Enter the number of terms to be printed for capital letters : \n");
            scanf("%d", &m);
            printf("Enter the number of terms to be printed for small letters : \n");
            scanf("%d", &o);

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

        case 2: // for loop triangle options
            printf("Choose any one of the below options from (1-2) : \n");
            printf("1 - Normal Triangle\n");
            printf("2 - Upside Down Triangle\n");
            scanf("%d", &triangle_choice);

            switch (triangle_choice)
            {       // case 1 - normal and case 2 - reverse triangle
            case 1: // for loop normal triangle choices
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Horizontal Triangles\n");
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);
                switch (horizontal_vertical_choice)
                {
                case 1: // for loop normal horizontal triangles
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                case 2: // for loop normal vertical triangles
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to pe printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                    printf("The entered choice is invalid !\n");
                    break;
                }
                break;
            case 2: // for loop reverse triangle choices
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Horizontal Triangles\n");
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);
                switch (horizontal_vertical_choice)
                {
                case 1: // for loop reverse horizontal triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                case 2: // for loop reverse vertical triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to pe printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                    printf("The entered choice is invalid !\n");
                    break;
                }
                break;

            default:
                printf("The entered choice is invalid !\n");
                break;
            }
            break;

        default:
            printf("The entered choice is invalid !\n");
            break;
        }

        break;
        // ------------------------------------------------------------------------------------------------------------------
    case 2:
        printf("Choose any one option from below (1-2) : \n");
        printf("1 - Printing a-z \n");
        printf("2 - Printing Triangles\n");
        scanf("%d", &choice_in_while_loop);

        switch (choice_in_while_loop)
        { // case 1 - a to z and case 2 - triangles
        case 1:
            printf("Enter the number of rows required to be printed : \n");
            scanf("%d", &n);
            printf("Enter the number of terms to be printed for capital letters : \n");
            scanf("%d", &m);
            printf("Enter the number of terms to be printed for small letters : \n");
            scanf("%d", &o);

            i = 1;
            while (i <= n)
            {
                j = 0;
                while (j <= m)
                {
                    printf("%c ", ch1 + j);
                    j++;
                }
                printf("\n");
                k = 0;
                while (k <= o)
                {
                    printf("%c ", ch2 + k);
                    k++;
                }
                i++;
            }
            break;

        case 2:
            printf("Choose any one of the below options from (1-2) : \n");
            printf("1 - Normal Triangle\n");
            printf("2 - Upside Down Triangle\n");
            scanf("%d", &triangle_choice);

            switch (triangle_choice)
            { // case 1 - normal and case 2 - reverse triangle
            case 1:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Horizontal Triangles\n");
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);
                switch (horizontal_vertical_choice)
                {
                case 1: // while loop normal horizontal triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                case 2: // while loop normal vertical triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                    printf("The entered choice is invalid !\n");
                    break;
                }
                break;
            case 2:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Horizontal Triangles\n");
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);
                switch (horizontal_vertical_choice)
                {
                case 1: // while loop reverse horizontal triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                case 2: // while loop reverse vertical triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                    printf("The entered choice is invalid !\n");
                    break;
                }
                break;

            default:
                printf("The entered choice is invalid !\n");
                break;
            }
            break;

        default:
            printf("The entered choice is invalid !\n");
            break;
        }

        break;
        // -------------------------------------------------------------------------------------------------------------------------------
    case 3:
        printf("Choose any one option from below (1-2) : \n");
        printf("1 - Printing a-z \n");
        printf("2 - Printing Triangles\n");
        scanf("%d", &choice_in_do_while_loop);

        switch (choice_in_do_while_loop)
        { // case 1 - a to z and case 2 - triangles
        case 1:
            printf("Enter the number of rows required to be printed : \n");
            scanf("%d", &n);
            printf("Enter the number of terms to be printed for capital letters : \n");
            scanf("%d", &m);
            printf("Enter the number of terms to be printed for small letters : \n");
            scanf("%d", &o);

            i = 1;
            do
            {
                j = 0;
                k = 0;
                do
                {
                    printf("%c ", ch1 + j);
                    j++;
                } while (j <= m);
                printf("\n");
                do
                {
                    printf("%c ", ch2 + k);
                    k++;
                } while (k <= o);
                i++;
            } while (i <= n);
            break;

        case 2:
            printf("Choose any one of the below options from (1-2) : \n");
            printf("1 - Normal Triangle\n");
            printf("2 - Upside Down Triangle\n");
            scanf("%d", &triangle_choice);

            switch (triangle_choice)
            { // case 1 - normal and case 2 - reverse triangle
            case 1:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Horizontal Triangles\n");
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);
                switch (horizontal_vertical_choice)
                {
                case 1: // do while loop normal horizontal triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                case 2: // do while loop normal vertical triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                    printf("The entered choice is invalid !\n");
                    break;
                }
                break;
            case 2:
                printf("Choose any one of the below options from (1-2) : \n");
                printf("1 - Horizontal Triangles\n");
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);
                switch (horizontal_vertical_choice)
                {
                case 1: // do while loop reverse horizontal triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                        } while (triangles <= n);
                        printf("\n");
                        rows--;
                    } while (rows >= 1);
                    break;
                case 2: // do while loop reverse vertical triangle
                    printf("Enter the number of triangles to be printed : \n");
                    scanf("%d", &y);
                    printf("Enter the number of rows to be printed : \n");
                    scanf("%d", &n);
                    printf("Enter the character to be printed :\n");
                    scanf(" %c", &ch);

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
                    printf("The entered choice is invalid !\n");
                    break;
                }
                break;

            default:
                printf("The entered choice is invalid !\n");
                break;
            }
            break;

        default:
            printf("The entered choice is invalid !\n");
            break;
        }

        break;
        // -----------------------------------------------------------------------------------------------
    case 4:
        exit(0);
        break;

    default:
        printf("The entered choice is invalid !\n");
        break;
    }
}