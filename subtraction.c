#include "apc.h"
#include<stddef.h>
#include<stdlib.h>

int subtraction(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)

{
	/* Definition goes here */
	int borrow=0;
	int digit1,digit2,digit;
	Dlist *temp1=*tail1;
	Dlist *temp2=*tail2;
	while(temp1!=NULL||temp2!=NULL)
	{
		digit1=0;
		digit2=0;
		if(temp1!=NULL){
			digit1=temp1->data-borrow;
		}
		 if(temp2!=NULL){
			digit2=temp2->data;
		 }
		 if(digit1<digit2){
			digit1=digit1+10;
			borrow=1;
		 }
		 else{
			borrow=0;
		 }
		 digit=digit1-digit2;

		 insert_at_first(headR,tailR,digit);

		 if(temp1!=NULL){
			temp1=temp1->prev;
		 }
		 if(temp2!=NULL){
			temp2=temp2->prev;
		 }

	}
	while(*headR!=NULL && (*headR)->data==0){
		Dlist *temp=*headR;
		*headR=(*headR)->next;
		if(*headR!=NULL){
			(*headR)->prev=NULL;
		}
		free(temp);
	}
	return SUCCESS;

}
