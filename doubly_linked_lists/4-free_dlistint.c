#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - libère la mémoire occupée par une dlistint_t
 * @head: pointeur vers le premier noeud de la liste
 */
void free_dlistint(dlistint_t *head)
{
	dlistint_t *tmp;

	while (head != NULL)
	{
		/* On sauvegarde le noeud suivant avant de libérer l'actuel */
		tmp = head->next;
		free(head);
		head = tmp;
	}
}

/*
*int main(void)
{
	dlistint_t *head;

	head = NULL;
	add_dnodeint_end(&head, 1);
	add_dnodeint_end(&head, 2);
	add_dnodeint_end(&head, 3);
	free_dlistint(head);
	return (EXIT_SUCCESS);
}
*/
