#include <stdlib.h>
#include "hash_tables.h"

/**
 * hash_table_delete - libère la mémoire d'une table de hachage
 * @ht: la table de hachage à supprimer
 *
 * Description: libère chaque nœud (clé, valeur et nœud), puis le tableau
 * et la structure elle-même. Ne fait rien si ht est NULL.
 */
void hash_table_delete(hash_table_t *ht)
{
	unsigned long int i;
	hash_node_t *node, *next;

	if (ht == NULL)
		return;

	for (i = 0; i < ht->size; i++)
	{
		node = ht->array[i];
		while (node != NULL)
		{
			next = node->next;
			free(node->key);
			free(node->value);
			free(node);
			node = next;
		}
	}
	free(ht->array);
	free(ht);
}

/*
*#include <stdio.h>

*int main(void)
{
	hash_table_t *ht;

	ht = hash_table_create(1024);
	hash_table_set(ht, "c", "fun");
	hash_table_set(ht, "python", "awesome");
	hash_table_print(ht);
	hash_table_delete(ht);
	return (EXIT_SUCCESS);
}
*/
