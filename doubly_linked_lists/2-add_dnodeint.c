#include "lists.h"
#include <stdlib.h>



dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
    dlistint_t *new;

    new = malloc(sizeof(dlistint_t))
    
    new->n = n;
    new->prev = NULL;
    new->next = *head

    if (new == NULL)d
        return(NULL);

}


