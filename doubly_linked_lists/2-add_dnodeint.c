#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint - ajoute un nœud au début d'une liste dlistint_t
 * @head: adresse du pointeur vers le premier nœud
 * @n: valeur à stocker dans le nouveau nœud
 *
 * Return: adresse du nouveau nœud, ou NULL en cas d'échec
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *new;

	if (head == NULL)
		return (NULL);
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	new->n = n;
	new->prev = NULL;
	new->next = *head;
	if (*head != NULL)
		(*head)->prev = new;
	*head = new;
	return (new);
}

