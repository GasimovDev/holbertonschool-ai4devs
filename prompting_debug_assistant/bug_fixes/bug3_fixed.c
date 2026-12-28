#include <stdio.h>

/**
 * count_vowels - counts the lowercase vowels in a string
 * @str: the string to check
 *
 * Return: the number of vowels
 */
int count_vowels(const char *str)
{
	int count = 0;
	int i;

	for (i = 0; str[i] != '\0'; i++)
	{
		if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
		    str[i] == 'o' || str[i] == 'u')
		{
			count++;
		}
	}
	return (count);
}

int main(void)
{
	printf("Vowels: %d\n", count_vowels("embedded audio"));
	return (0);
}
