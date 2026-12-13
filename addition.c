#include<stddef.h>
#include "apc.h"

int addition(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)
{
	/* Definition goes here */
	int carry=0;
	int sum,digit;
	Dlist *temp1=*tail1;
	Dlist *temp2=*tail2;

	while(temp1!=NULL||temp2!=NULL||carry!=0)
	{
		sum=carry;
	    if(temp1!=NULL){
			sum=sum+temp1->data;
		}
		if(temp2!=NULL){
			sum=sum+temp2->data;
		}
		digit=sum%10;
		carry=sum/10;
    
	if(temp1!=NULL){
		temp1=temp1->prev;
	}
	if(temp2!=NULL){
		temp2=temp2->prev;
	}

if(insert_at_first(headR,tailR,digit)==FAILURE)
{
	return FAILURE;
}
	}
	return SUCCESS;

}