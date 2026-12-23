#include<stdio.h>
#include<conio.h>
void main()
{
	FILE *fp;
	char str[1000],ch;
	int i,count=0;
	clrscr();
	printf("\nEnter a paragraph = ");
	gets(str);
	fp = fopen("file.txt","w");
	if(fp == NULL)
	{
		printf("\nFile cannot be opened");
		getch();
		return;
	}
	for(i=0;str[i]!='\0';i++)
	{
		if(str[i]=='r'||str[i]=='q'||str[i]=='t'||str[i]=='u')
		{
			fputc(str[i],fp);
		}
	}
	fclose(fp);
	printf("\nCharacters extracted and stored in file.txt =  ");
	fp = fopen("file.txt","r");
	printf("\nContext of file.txt = ");
	while((ch = fgetc(fp))!=EOF)
	{
		switch(count%4)
		{
			case 0: textcolor(RED);
			break;
			case 1: textcolor(YELLOW);
			break;
			case 2: textcolor(GREEN);
			break;
			case 3: textcolor(CYAN);
			break;
		}
		cprintf("%c",ch);
		count++;
	}
	fclose(fp);
	getch();
}