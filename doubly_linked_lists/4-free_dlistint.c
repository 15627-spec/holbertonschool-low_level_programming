#include "lists.h"
#include <stdlib.h>
/**
 * free_dlistint - description courte de ce que fait la fonction
 * @head: description du paramètre
 *
 * Return: ce que la fonction retourne
 */
void free_dlistint(dlistint_t *head)
{

	dlistint_t *tmp;

while (head != NULL)
{

	tmp = head->next;
	free(head);
	head = tmp;
}

}

