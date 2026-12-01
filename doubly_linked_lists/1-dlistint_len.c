#include <stddef.h>
#include "lists.h"

/**
 * dlistint_len - renvoie le nombre d'éléments d'une liste dlistint_t
 * @h: pointeur vers le premier noeud de la liste
 *
 * Return: nombre de noeuds dans la liste (0 si la liste est vide)
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		count++;
		h = h->next;
	}

	return (count);
}
