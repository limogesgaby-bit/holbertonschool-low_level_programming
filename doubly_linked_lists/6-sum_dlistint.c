#include <stddef.h>
#include "lists.h"

/**
 * sum_dlistint - calcule la somme des données d'une dlistint_t
 * @head: pointeur vers le premier noeud de la liste
 *
 * Return: la somme de tous les n, ou 0 si la liste est vide
 */
int sum_dlistint(dlistint_t *head)
{
	int sum;

	sum = 0;
	/* On additionne la valeur de chaque noeud en parcourant la liste */
	while (head != NULL)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}

/*
*int main(void)
{
	dlistint_t *head;

	head = NULL;
	printf("%d\n", sum_dlistint(head));
	add_dnodeint_end(&head, 1);
	add_dnodeint_end(&head, 2);
	add_dnodeint_end(&head, 3);
	printf("%d\n", sum_dlistint(head));
	free_dlistint(head);
	return (EXIT_SUCCESS);
}
*/
