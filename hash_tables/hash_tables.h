#ifndef HASH_TABLES_H
#define HASH_TABLES_H

#include <stdlib.h>

/**
 * struct hash_node_s - noeud d'une table de hachage
 * @key: la clé, chaîne de caractères, unique dans la table
 * @value: la valeur associée à la clé
 * @next: pointeur vers le noeud suivant de la liste
 */
typedef struct hash_node_s
{
	char *key;
	char *value;
	struct hash_node_s *next;
} hash_node_t;

/**
 * struct hash_table_s - structure de la table de hachage
 * @size: taille du tableau
 * @array: tableau de taille @size, chaque case pointe vers
 * le premier noeud d'une liste chaînée (chaining)
 */
typedef struct hash_table_s
{
	unsigned long int size;
	hash_node_t **array;
} hash_table_t;

hash_table_t *hash_table_create(unsigned long int size);
unsigned long int hash_djb2(const unsigned char *str);
unsigned long int key_index(const unsigned char *key, unsigned long int size);
int hash_table_set(hash_table_t *ht, const char *key, const char *value);
char *hash_table_get(const hash_table_t *ht, const char *key);

void hash_table_print(const hash_table_t *ht);

void hash_table_delete(hash_table_t *ht);

#endif /* HASH_TABLES_H */
