#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <ctype.h>


int  main(void)
{
    // Prompt user for plaintext
      string plaintext = get_string("plaintext:  ");

      int vowels = 0;
      int consonants = 0;

      for (int i = 0; i < strlen(plaintext); i++)
      {
        char c = tolower(plaintext[i]);
       if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            vowels++;
        }
          else if (isalpha(plaintext[i]))
        {
          consonants++;
        }
      }
      printf("Vowels: %i\n", vowels);
    printf("Consonants: %i\n", consonants);
}
