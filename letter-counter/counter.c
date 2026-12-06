

#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>


int  main(void)
{

    // Prompt user for plaintext
      string plaintext = get_string("plaintext:  ");

      int uppercase = 0;
      int lowercase = 0;
      int digits = 0;
      int other = 0;

    for (int i = 0; i < strlen(plaintext); i++)
    {
        if (isupper(plaintext[i]))
        {
          uppercase++;
        }
        else if (islower(plaintext[i]))
        {
          lowercase++;
        }
        else if (isdigit(plaintext[i]))
        {
          digits++;
        }
        else
        {
         other++;
        }

    }
    printf("Uppercase: %i\n", uppercase);
    printf("Lowercase: %i\n", lowercase);
    printf("Digit: %i\n'", digits);
    printf("Other: %i\n", other);
}
