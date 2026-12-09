#include <cs50.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int  main(void)
{

    // Prompt user for plaintext
      string plaintext = get_string("plaintext:  ");

      int words = 0;

      for (int i = 0; i < strlen(plaintext); i++)
      {
        if (!isspace(plaintext[i]) && (i == 0 || isspace(plaintext[i - 1])))
        {
            words++;
        }
      }
       printf("Words: %i\n", words);
}
