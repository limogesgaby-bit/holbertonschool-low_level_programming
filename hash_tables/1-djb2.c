#include "hash_tables.h"

/**
* hash_djb2 - Calcule l'empreinte djb2 d'une chaîne
* @str: Chaîne de caractères à hacher
*
* Return: Valeur de hachage (unsigned long int)

*/
unsigned long int hash_djb2(const unsigned char *str)
{
	unsigned long int hash;

	int c;

	/* Valeur initiale fixée par l'algorithme djb2 */
	hash = 5381;

	/* hash = hash * 33 + c, jusqu'au caractère nul */
	while ((c = *str++))
		hash = ((hash << 5) + hash) + c;

	return (hash);
}

/*
 * Test main (commented out) : décommente pour tester sans le shell.
 *
 * int main(void)
 * {
 *  printf("%lu\n", hash_djb2((const unsigned char *)"betty"));
 *  return (EXIT_SUCCESS);
 * }
 */
