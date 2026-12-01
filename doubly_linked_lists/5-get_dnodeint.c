#include <stddef.h>
#include "lists.h"

/**
 * get_dnodeint_at_index - retourne le noeud situé à un index donné
 * @head: pointeur vers le premier noeud de la liste
 * @index: index du noeud recherché (le premier noeud est à l'index 0)
 *
 * Return: le noeud à l'index demandé, ou NULL s'il n'existe pas
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i;

	/* On avance d'un noeud à la fois, en s'arrêtant si la liste finit */
	for (i = 0; head != NULL && i < index; i++)
		head = head->next;

	return (head);
}

/*
*int main(void)
{
	dlistint_t *head;
	dlistint_t *node;

	head = NULL;
	add_dnodeint_end(&head, 0);
	add_dnodeint_end(&head, 98);
	add_dnodeint_end(&head, 402);
	add_dnodeint_end(&head, 1024);
	node = get_dnodeint_at_index(head, 2);
	if (node != NULL)
		printf("%d\n", node->n);
	node = get_dnodeint_at_index(head, 10);
	if (node == NULL)
		printf("(nil)\n");
	free_dlistint(head);
	return (EXIT_SUCCESS);
}
*/
