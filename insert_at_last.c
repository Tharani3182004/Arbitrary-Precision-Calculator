#include<stddef.h>
#include<stdlib.h>
#include "apc.h"
int insert_at_last(Dlist **head,Dlist **tail,int digit){
    Dlist *new=malloc(sizeof(Dlist));
    if(new==NULL){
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
            new->prev=*tail;
            (*tail)->next=new;
            *tail=new;
        }
        return SUCCESS;
    }
