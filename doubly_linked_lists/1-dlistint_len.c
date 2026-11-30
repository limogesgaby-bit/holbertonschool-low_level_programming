#include "lists.h"

/**
 * list_dlistint_len - compte le nombre de nœuds d'une liste dlistint_t
 * @h: pointeur vers le premier nœud
 *
 * Return: nombre de nœuds de la liste
 */
size_t list_dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		count++;
		h = h->next;
	}
	return (count);
}

