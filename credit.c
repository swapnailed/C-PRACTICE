#include <cs50.h>
#include <stdio.h>
int main(void)
{
    long long card = get_long("enter the card number:\n");

    long long temp = card;
    int length = 0;
    while(temp > 0)
    {
       int count = temp % 10;
         length++;
        temp = temp / 10;
    }
    int sum1=0;
    int sum2=0;

    int long long number = card;
    int position = 0;

    while (number > 0)
    {
        int digit = number % 10;
        if (position % 2 == 0)
        {
            sum2 += digit;
        }
        else
        {
            int doubled = digit * 2;
            sum1 += (doubled / 10) + (doubled % 10);
        }
        position ++;
        number = number / 10;
    }
    int total = sum1 + sum2;
    if( total % 10 != 0)
    {
        printf("invalid credit card number");
        return 0;
    }

    long long start = card;
    while( start >= 100)
    {
        start = start / 10;

    }
     int firsttwo = start;
     int firstone = start / 10;

    if (length == 15 && (firsttwo == 34 || firsttwo == 37))
    {
        printf("AMEX\n");
    }
    else if ( length == 16 && (firsttwo >= 51 &&  firsttwo <= 55))
    {
        printf("MASTERCARD\n");
    }
    else if ((length == 16 || length == 13) && firstone == 4)
    {
        printf("VISA\n");
    }
    else
    {
        printf("invalid\n");
    }
    return 0;
}

