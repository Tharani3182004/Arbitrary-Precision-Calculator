#include<stddef.h>
#include <stdio.h>
#include"apc.h"
void print_list(Dlist *head)
{
    while(head!=NULL)
    {
        printf("%d",head->data);
        head=head->next;
    }
}