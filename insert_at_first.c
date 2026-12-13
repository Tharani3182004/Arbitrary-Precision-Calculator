#include<stddef.h>
#include <stdlib.h>
#include "apc.h"
int insert_at_first(Dlist **head,Dlist **tail,int digit){
    Dlist *new=malloc(sizeof(Dlist));
    if(!new){
        return FAILURE;
    }
    new->data=digit;
    new->prev=NULL;
    new->next=NULL;
    
    if(*head==NULL){
        *head=new;
        *tail=new;
    }
    else{
        new->next=*head;
        (*head)->prev=new;
        *head=new;
    }
    return SUCCESS;
}