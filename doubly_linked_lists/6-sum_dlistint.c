#include "lists.h"

/**
 * sum_dlistint - sums all the data (n) of a dlistint_t list
 * @head: pointer to the first node
 *
 * Return: the sum, or 0 if the list is empty
 */
int sum_dlistint(dlistint_t *head)
{
	int sum = 0;

	while (head)
	{
		sum += head->n;
		head = head->next;
	}

	return (sum);
}