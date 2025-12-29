#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main(void)
{
    string text = get_string("text:  ");

     int letters = 0;
     int words = 1;
     int sentences = 0;

     for( int i =0; text[i] != '\0'; i++)
     {
        if (isalpha(text[i]))
        {
          letters++;
        }
        else if (text[i] == ' ')
        {
         words++;
        }
        else if (text[i] == '!' || text[i] == '.'|| text[i] == '?')
        {
         sentences++;
        }
     }

     float L = (letters / (float)words) * 100;
     float S = (sentences / (float) words)* 100;

     float formulae = 0.0588 * L - 0.296 * S - 15.8;
     int grade = round(formulae);

     if (grade<1)
     {
      printf("Before Grade 1\n");
     }
     else if (grade >= 16)
     {
      printf ("Grade 16+\n");
     }
     else
     {
      printf(" Grade %i\n", grade);
     }

}

