#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>
#include <math.h>
 
int main()
{
	long double a=0, b=0, c=0, d=0, e=0, f=0, g=0, swap, x, copy;
	char entr[50];
	while (1)
	{
		printf("[7]:%.12Lg\n[6]:%.12Lg\n[5]:%.12Lg\n[4]:%.12Lg\n[3]:%.12Lg\n[2]:%.12Lg\n[1]:%.12Lg\n", a, b, c, d, e, f, g);
		fgets(entr, sizeof(entr), stdin);
		entr[strcspn(entr, "\n")]='\0';
		if (isdigit(entr[0]) || (entr[0] == '-' && isdigit(entr[1])))
		{
    	a=b;
      b=c;
      c=d;
      d=e;
      e=f;
      f=g;
      g=strtold(entr, NULL);
    }
      if (strcmp(entr, "pi")==0)
    {
      a=b;
      b=c;
      c=d;
      d=e;
      e=f;
			f=g;
      g=3.1415926535897932384L;
    }
      else if (strcmp(entr, "+")==0)
    {
      g=f+g;
      f=e;
      e=d;
      d=c;
      c=b;
      b=a;
      a=0;
    }
      if (strcmp(entr, "-")==0)
    {
      g=f-g;
      f=e;
      e=d;
      d=c;
      c=b;
      b=a;
      a=0;
    }
      if (strcmp(entr, "*")==0)
    {
      g=f*g;
      f=e;
      e=d;
      d=c;
      c=b;
      b=a;
      a=0;
    }
      if (strcmp(entr, "/")==0)
    {
      g=f/g;
      f=e;
      e=d;
      d=c;
      c=b;
      b=a;
      a=0;
    }
			if (strcmp(entr, "^")==0)
    {
      g=powl(f,g);
      f=e;
      e=d;
      d=c;
      c=b;
      b=a;
      a=0;
		}
      if (strcmp(entr, "quad")==0)
    {
      g=powl(g,2);
    }
      if (strcmp(entr, "raiz")==0)
    {
      g=sqrtl(g);
    }
      if (strcmp(entr, "raizc")==0)
    {
      g=cbrtl(g);
		}
		  if (strcmp(entr, "clear")==0)
    {
      a=b=c=d=e=f=g=0;
		}
      system("clear");
	}
	return 0;
}