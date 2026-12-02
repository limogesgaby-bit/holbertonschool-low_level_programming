#include "hash_tables.h"

/**
 * key_index - Renvoie l'index d'une clé dans le tableau de la table
 * @key: Clé à indexer
 * @size: Taille du tableau de la table de hachage
 *
 * Return: Index de la clé, compris entre 0 et size - 1
 */
unsigned long int key_index(const unsigned char *key, unsigned long int size)
{
	/* Empreinte djb2 de la clé, ramenée à la taille du tableau */
	return (hash_djb2(key) % size);
}
