#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - supprime le noeud à un index donné
 * @head: pointeur vers le pointeur de tête de la liste
 * @index: index du noeud à supprimer (commence à 0)
 *
 * Return: 1 si le noeud a été supprimé, -1 en cas d'échec
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *node;
	unsigned int i;

	if (head == NULL || *head == NULL)
		return (-1);

	/* Index 0 : on supprime la tête */
	if (index == 0)
	{
		node = *head;
		*head = node->next;
		if (*head != NULL)
			(*head)->prev = NULL;
		free(node);
		return (1);
	}

	/* On cherche le noeud situé à l'index demandé */
	node = *head;
	for (i = 0; node != NULL && i < index; i++)
		node = node->next;

	/* Index hors de la liste */
	if (node == NULL)
		return (-1);

	/* On relie le noeud précédent au noeud suivant, puis on libère */
	node->prev->next = node->next;
	if (node->next != NULL)
		node->next->prev = node->prev;
	free(node);

	return (1);
}

/*
*int main(void)
{
	dlistint_t *head;

	head = NULL;
	add_dnodeint_end(&head, 1);
	add_dnodeint_end(&head, 2);
	add_dnodeint_end(&head, 3);
	add_dnodeint_end(&head, 4);
	add_dnodeint_end(&head, 5);
	delete_dnodeint_at_index(&head, 0);
	delete_dnodeint_at_index(&head, 2);
	print_dlistint(head);
	printf("%d\n", delete_dnodeint_at_index(&head, 10));
	free_dlistint(head);
	return (EXIT_SUCCESS);
}
*/
