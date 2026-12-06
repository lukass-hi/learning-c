#include <cs50.h>
#include <stdio.h>
#include <string.h>


int  main(void)
{
    // Prompt user for plaintext
      string plaintext = get_string("plaintext:  ");

      printf("Reversed: ");
     for (int i = strlen(plaintext) - 1; i >= 0; i--)
      {
     printf("%c", plaintext[i]);
      }
      printf("\n");
}

