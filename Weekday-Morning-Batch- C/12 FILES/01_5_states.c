#include <stdio.h>
void main()
{
    char name1[500] , name2[500] , name3[500] , name4[500] , name5[500]; 
    FILE *fp; // FP IS KIND OF POINTER VARIABLE AND CAN BE NAMED ANYTHING
    // FP : FILE POINTER VARIABLE WHICH WILL STORE THE ADDRESS OF THE FILE

    // 1 : GUJARAT FILE
    fp = fopen("Gujarat.txt" , "w"); // THREE MODES --> WRITE : STARTS FROM BEGINNING CLEARING ALL PREVIOUS CONTENT, READ : USED TO READ ANY STORED CONTENT IN THE FILE, APPEND : ADDS NEW CONTENT TO THE FILE WITHOUT DELETING THE PREVIOUS CONTENT.
    // w+ : WRITE AND READ  , r+ : READ AND WRITE , a+ : APPEND AND READ: 
    fprintf(fp , "%s" , "Gujarat is a western coastal state of India known for its long coastline, business-friendly economy, and rich cultural heritage.\n");
    fclose(fp);

    fp = fopen("Gujarat.txt" , "r");
    fscanf(fp , "%[^\n]s" , name1);
    printf("The content of the Gujarat.txt file is : %s\n\n\n", name1);
    fclose(fp);


    // 2 : MAHARASHTRA FILE
    fp = fopen("Maharashtra.txt" , "w");
    fprintf(fp , "%s" , "Maharashtra is a major state in western India with its capital in Mumbai and winter capital in Nagpur, covering 307,713 sq km across 36 districts.\n");
    fclose(fp);

    fp = fopen("Maharashtra.txt" , "r");
    fscanf(fp , "%[^\n]s" , name2);
    printf("The content of the Maharashtra.txt file is : %s\n\n\n" , name2);
    fclose(fp);


    // 3 : RAJASTHAN FILE 
    fp = fopen("Rajasthan.txt" , "w");
    fprintf(fp , "%s" , "Rajasthan (meaning - Land of Kings) is the largest state in India by area, covering about 342,239 sq km in the northwestern part of the country. Its capital and largest city is Jaipur.\n");
    fclose(fp);

    fp = fopen("Rajasthan.txt" , "r");
    fscanf(fp , "%[^\n]s" , name3);
    printf("The content of the Rajasthan.txt file is : %s\n\n\n" , name3);
    fclose(fp);
    
    
    // 4 : KARNATAKA FILE
    fp = fopen("Karnataka.txt" , "w");
    fprintf(fp , "%s" , "Karnataka is a state in southwestern India with its capital in Bengaluru, covering 191,791 sq km across 31 districts.\n");
    fclose(fp);

    fp = fopen("Karnataka.txt" , "r");
    fscanf(fp , "%[^\n]s" , name4);
    printf("The content of the Karnataka.txt file is : %s\n\n\n" , name4);
    fclose(fp);
    
    
    // 5 : TAMIL NADU FILE
    fp = fopen("TamilNadu.txt" , "w");
    fprintf(fp , "%s" , "Tamil Nadu is a state in southern India with its capital and largest city in Chennai and a population of 72,147,030 according to the 2011 census.\n");
    fclose(fp);

    fp = fopen("TamilNadu.txt" , "r");
    fscanf(fp , "%[^\n]s" , name5);
    printf("The content of the TamilNadu.txt file is : %s\n\n\n" , name5);
    fclose(fp);
}