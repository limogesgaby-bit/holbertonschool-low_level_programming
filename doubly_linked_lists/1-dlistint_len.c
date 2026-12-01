#include "lists.h"

/**
 * dlistint_len - renvoie le nombre d'éléments
 * d'une liste doublement chaînée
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

/*
*int main(void)
{
	// Crée un noeud supplémentaire et le place devant "hello"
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

	// Doit afficher "-> 2 elements"
	n = dlistint_len(head);
	printf("-> %lu elements\n", n);
	free(new);
	return (EXIT_SUCCESS);
}
*/
