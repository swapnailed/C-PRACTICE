#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>

int compute_score(string word);
int main(void)
{

   ;

    string word1 = get_string("player1:  ");
    string word2 = get_string("player2:  ");

    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    if(score1 > score2)
    {
        printf("player1 wins!");
    }
    if(score2 > score1)
    {
        printf("player2 wins!");
    }
    else
    {
        printf("tie!");
    }
}

int compute_score(string word)
{
        int points[] =
        {
            1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10
        };

        int score = 0;
        for( int i = 0; i < strlen(word); i++)
        {
            if(isalpha(word[i]))
            {
                int index = toupper(word[i]) - 'A';
                 score += points[index];
            }


         }

    return score;
 }



