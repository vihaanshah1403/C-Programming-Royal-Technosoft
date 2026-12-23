#include <stdio.h>
#include <conio.h>
void main()
{
	int candyX=40, candyY=3, boxX=40, boxY=14, score=0, lifeline=3, d;
	char ch;
	start:
	clrscr();
	textcolor(YELLOW);
	gotoxy(60, 5);
	cprintf("Score = %d", score);
	gotoxy(60, 6);
	cprintf("Lifeline = %d", lifeline);
	gotoxy(candyX, candyY);

	cprintf("0");
	gotoxy(boxX, boxY);
	cprintf("#");
	gotoxy(boxX + 7, boxY);
	cprintf("#");
	gotoxy(boxX, boxY + 1);
	cprintf("########");

	if(kbhit())
	{
		ch = getch();
		switch(ch)
		{
			case 'a': if(boxX>1)
				  {
					boxX--;
				  }
				break;
			case 'A': if(boxX>1)
				  {
					boxX--;
				  }
				break;
			case 'd': if(boxX<73)
				  {
				  boxX++;
				  }
				break;
			case 'D': if(boxX<73)
				  {
				  boxX++;
				  }
				break;
			case 'x': exit(0);
				break;
			case 'X': exit(0);
				break;
		} // end of switch
	} // end of if
	candyY++;

	if(candyY==14)
	{
		d = candyX - boxX;
		if(d>=1 && d<=6)
		{
			score++;
			sound(200);
			delay(200);
			nosound();
		}
		else
		{
			lifeline--;
			sound(1000);
			delay(200);
			nosound();
			if(lifeline==0)
			{
				clrscr();
				gotoxy(40, 13);
				textcolor(RED);
				cprintf("GAME IS OVER");
				sound(50);
				delay(500);
				nosound();
				getch();
				exit(0);
			}
		}
		candyY=1;
		candyX=rand()%80 + 1; // 1 ----80
	}
	delay(200);
	goto start;
}



