#include "hash_tables.h"

/**
 * hash_table_create - Crée une table de hachage
 * @size: Taille du tableau (array) de la table
 *
 * Return: Pointeur vers la nouvelle table, ou NULL en cas d'échec
 */
hash_table_t *hash_table_create(unsigned long int size)
{
	hash_table_t *ht;
	unsigned long int i;

	if (size == 0)
		return (NULL);

	/* Allocation de la structure de la table */
	ht = malloc(sizeof(hash_table_t));
	if (ht == NULL)
		return (NULL);

	/* Allocation du tableau de pointeurs vers les listes chaînées */
	ht->array = malloc(sizeof(hash_node_t *) * size);
	if (ht->array == NULL)
	{
		free(ht);
		return (NULL);
	}

	ht->size = size;

	/* Chaque case commence vide */
	for (i = 0; i < size; i++)
		ht->array[i] = NULL;

	return (ht);
}
