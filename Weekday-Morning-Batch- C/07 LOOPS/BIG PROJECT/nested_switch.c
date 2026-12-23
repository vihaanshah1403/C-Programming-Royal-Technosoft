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
    case 1:
        printf("Choose any one option from below (1-2) : \n");
        printf("1 - Printing a-z \n");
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

            for(i=1; i<=n; i++)
            {
                for(j=0; j<=m; j++)
                {
                    printf("%c ", ch1+j);
                }
                printf("\n");
                for(k=0; k<=o; k++)
                {
                    printf("%c ", ch2+k);
                }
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
                printf("2 - Vetical Triangles\n");
                scanf("%d", &horizontal_vertical_choice);

                switch(horizontal_vertical_choice)
                {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to pe printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed :\n");
                        scanf(" %c", &ch);

                        for(rows=1; rows<=n; rows++)
                        {
                            for(triangles=1; triangles<=y; triangles++)
                            {
                                for(i=1; i<=rows; i++)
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
                        printf("Enter the number of rows to pe printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed :\n");
                        scanf(" %c", &ch);

                        for(triangles=1; triangles<=y; triangles++)
                        {
                            for(rows=1; rows<=n; rows++)
                            {
                                for(i=n; i>=rows; i--)
                                {
                                    printf("%c", ch);
                                }
                                printf("\n");
                            }
                            printf("\n");
                        }
                        break;
                }
                break;
            case 2:
                printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to pe printed : \n");
                        scanf("%d", &n);
                        printf("Enter the character to be printed :\n");
                        scanf(" %c", &ch);

                        for(rows=1; rows<=n; rows++)
                        {
                            for(triangles=1; triangles<=y; triangles++)
                            {
                                for(i=1; i<=rows; i++)
                                {
                                    printf("%c", ch);
                                }
                                printf("\t");
                            }
                            printf("\n");
                        }

                switch(horizontal_vertical_choice)
                {
                    case 1:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to pe printed : \n");
                        scanf("%d", &n);
                        
                        
                        
                        break;

                    case 2:
                        printf("Enter the number of triangles to be printed : \n");
                        scanf("%d", &y);
                        printf("Enter the number of rows to pe printed : \n");
                        scanf("%d", &n);






                        break;
                }

                break;

            case 3:     
                exit(0);
                break;

            default:
                break;
            }
            break;
        default:
            break;
        }
        

    
    
    
    
    
        break;
    case 2:
        printf("Choose any one option from below (1-3) : \n");
        printf("1 - Printing a-z \n");
        printf("2 - Printing Triangles\n");
        printf("3 - Exit\n");
        scanf("%d", &choice_while_loop);


        switch (choice_while_loop)
        {
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        default:
            break;
        }
    
    
    
    
    
    
    
    

    
    break;
    case 3:
        printf("Choose any one option from below (1-3) : \n");
        printf("1 - Printing a-z \n");
        printf("2 - Printing Triangles\n");
        printf("3 - Exit\n");
        scanf("%d", &choice_do_while_loop);


        switch (choice_do_while_loop)
        {
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        default:
            break;
        }
    
    
    
    
    
    break;




    
    
    
    
    
    
    case 4:
        exit(0);
        break;
        
    default:
        printf("Chosen option is invalid!!\n");
        break;
    }
}