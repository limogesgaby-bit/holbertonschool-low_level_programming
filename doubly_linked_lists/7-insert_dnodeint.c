#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - insère un noeud à un index donné
 * @h: pointeur vers le pointeur de tête de la liste
 * @idx: index où insérer le nouveau noeud (commence à 0)
 * @n: entier à stocker dans le nouveau noeud
 *
 * Return: l'adresse du nouveau noeud, ou NULL si l'insertion échoue
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
	dlistint_t *new;
	dlistint_t *node;
	unsigned int i;

	if (h == NULL)
		return (NULL);

	/* Index 0 : le nouveau noeud devient la tête */
	if (idx == 0)
	{
		new = malloc(sizeof(dlistint_t));
		if (new == NULL)
			return (NULL);
		new->n = n;
		new->prev = NULL;
		new->next = *h;
		if (*h != NULL)
			(*h)->prev = new;
		*h = new;
		return (new);
	}

	/* On cherche le noeud situé juste avant l'index demandé */
	node = *h;
	for (i = 0; node != NULL && i < idx - 1; i++)
		node = node->next;

	/* Index hors de la liste */
	if (node == NULL)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->prev = node;
	new->next = node->next;
	/* Le noeud suivant (s'il existe) pointe maintenant vers le nouveau */
	if (node->next != NULL)
		node->next->prev = new;
	node->next = new;

	return (new);
}

/*
*int main(void)
{
	dlistint_t *head;

	head = NULL;
	add_dnodeint_end(&head, 1);
	add_dnodeint_end(&head, 2);
	add_dnodeint_end(&head, 3);
	insert_dnodeint_at_index(&head, 0, 98);
	insert_dnodeint_at_index(&head, 2, 402);
	insert_dnodeint_at_index(&head, 5, 1024);
	print_dlistint(head);
	free_dlistint(head);
	return (EXIT_SUCCESS);
}
*/
