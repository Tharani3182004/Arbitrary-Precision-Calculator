#include "apc.h"
#include<stddef.h>
#include<stdlib.h>

int division(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	Dlist *temp1=*head1;

	Dlist *head3=NULL;
	Dlist *tail3=NULL;

    Dlist *headS=NULL;
    Dlist *tailS=NULL;
	
	int count=0;
	while(temp1!=NULL){
		//bring one digit from the first number to the third number
		insert_at_last(&head3,&tail3,temp1->data);

		while(compare(head3, *head2)>=0)
		{
			subtraction(&head3,&tail3,head2,tail2,&headS,&tailS);

			//free old list 3 nodes here after subtraction
				
				Dlist *temp=head3;
				while(temp !=NULL){
					Dlist *del=temp;
					temp=temp->next;
					free(del);

				}
		     	head3=headS;
	            tail3=tailS;

				headS=NULL;
				tailS=NULL;
				count++;
		}
		//store quient in the result list
		insert_at_last(headR,tailR,count);
		//reset the count for next digit operation
		count=0;

		//move to the next dividend digit
		temp1=temp1->next;
	}
	//remove 0 in head
	while(*headR!=NULL && (*headR)->data==0 && *headR!=*tailR)
	{
		Dlist *temp=*headR;
		*headR=(*headR)->next;
		(*headR)->prev=NULL;
		free(temp);
	}
    return SUCCESS;
	}
