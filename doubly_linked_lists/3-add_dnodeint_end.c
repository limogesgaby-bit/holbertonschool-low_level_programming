#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - ajoute un nouveau noeud à la fin d'une dlistint_t
 * @head: pointeur vers le pointeur de tête de la liste
 * @n: entier à stocker dans le nouveau noeud
 *
 * Return: l'adresse du nouvel élément, ou NULL en cas d'échec
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;
	dlistint_t *last;

	if (head == NULL)
		return (NULL);

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	new->next = NULL;

	/* Liste vide : le nouveau noeud devient la tête */
	if (*head == NULL)
	{
		new->prev = NULL;
		*head = new;
		return (new);
	}

	/* On parcourt la liste jusqu'au dernier noeud */
	last = *head;
	while (last->next != NULL)
		last = last->next;

	/* Lien dans les deux sens : dernier <-> nouveau */
	last->next = new;
	new->prev = last;

	return (new);
}

/*
*int main(void)
{
	dlistint_t *head;

	head = NULL;
	add_dnodeint_end(&head, 0);
	add_dnodeint_end(&head, 1);
	add_dnodeint_end(&head, 2);
	add_dnodeint_end(&head, 3);
	add_dnodeint_end(&head, 4);
	add_dnodeint_end(&head, 98);
	add_dnodeint_end(&head, 402);
	add_dnodeint_end(&head, 1024);
	print_dlistint(head);
	return (EXIT_SUCCESS);
}
*/
