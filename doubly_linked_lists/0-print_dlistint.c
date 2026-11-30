#include <stdio.h>
#include "lists.h"

/**
 * print_dlistint - affiche tous les éléments d'une liste dlistint_t
 * @h: pointeur vers le premier nœud de la liste
 *
 * Return: le nombre de nœuds de la liste
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		printf("%d\n", h->n);
		count++;
		h = h->next;
	}

	return (count);
}

/*
*#include <stdlib.h>
*#include <string.h>
*#include <stdio.h>
*#include "lists.h"

*int main(void)
{
	dlistint_t *head;
	dlistint_t *new;
	dlistint_t hello = {8, NULL, NULL};
	size_t n;

	head = &hello;
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
	{
		dprintf(2, "Error: Can't malloc\n");
		return (EXIT_FAILURE);
	}
	new->n = 9;
	head->prev = new;
	new->next = head;
	new->prev = NULL;
	head = new;
	n = print_dlistint(head);
	printf("-> %lu elements\n", n);
	free(new);
	return (EXIT_SUCCESS);
}
*/
