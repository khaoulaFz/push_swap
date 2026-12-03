#include "headerfile.h"

t_list *create_node(int nbr)
{
    t_list *node;

    node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->nbr = nbr;
    node->next = NULL;
    return (node);
}
void add_back(t_list **head,t_list *new)
{
    t_list *current;
    if(*head == NULL)
    {
        *head = new;
        return;
    }
    current = *head;
    while(current->next != NULL)
    {
        current = current->next;
    }
    current-> next = new;
}