#include <stdio.h>
#include "hash_tables.h"

/**
 * hash_table_print - affiche tous les couples clé/valeur de la table
 * @ht: la table de hachage à afficher
 *
 * Description: les couples sont affichés dans l'ordre du tableau, au format
 * {'clé': 'valeur', 'clé2': 'valeur2'}. Ne fait rien si ht est NULL.
 */
void hash_table_print(const hash_table_t *ht)
{
	unsigned long int i;
	hash_node_t *node;
	int first = 1;

	if (ht == NULL)
		return;

	printf("{");
	for (i = 0; i < ht->size; i++)
	{
		for (node = ht->array[i]; node != NULL; node = node->next)
		{
			if (!first)
				printf(", ");
			printf("'%s': '%s'", node->key, node->value);
			first = 0;
		}
	}
	printf("}\n");
}

/*
*#include <stdlib.h>

*int main(void)
{
	hash_table_t *ht;

	ht = hash_table_create(1024);
	hash_table_set(ht, "c", "fun");
	hash_table_set(ht, "python", "awesome");
	hash_table_print(ht);
	return (EXIT_SUCCESS);
}
*/
