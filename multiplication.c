#include "apc.h"
#include<stddef.h>

int multiplication(Dlist **head1, Dlist **tail1, Dlist **head2, Dlist **tail2, Dlist **headR,Dlist **tailR)

{
	Dlist *temp1,*temp2;
	Dlist *headR1=NULL,*tailR1=NULL;
	Dlist *headR2=NULL,*tailR2=NULL;
	int carry=0;
	int product,digit;
	int count=0;

	temp2=*tail2;

	while(temp2!=NULL)
	{
		carry=0;
		temp1=*tail1;//reset the temp1 to tail1 for each digit of second number

		headR2=NULL;
		tailR2=NULL;

		//multiply  each digit of second number with first number
		while(temp1!=NULL)
		{
			product=(temp1->data*temp2->data)+carry;

			digit=product%10;
			carry=product/10;

            insert_at_first(&headR2,&tailR2,digit);

			temp1=temp1->prev;
		}

			//Handle reamining carry add with r2 because we store the next digit operation in r2
			if(carry!=0){
				insert_at_first(&headR2,&tailR2,carry);
			 }

			 //Add the 0 is r2  using count variable to shift the number to left
			 for(int i=0;i<count;i++)
			 {
			insert_at_last(&headR2,&tailR2,0);
			}

	    //initially the R1 is empty so we will store the first multiplication result in R1
	      if(headR1==NULL){
	      //store the first multiplication result in R1
			headR1=headR2;
			tailR1=tailR2;
			// after storing the result in R1 we need to reset the R2 to NULL for next multiplication operation
	        headR2=NULL;
			tailR2=NULL;
		  }
		  else{
			//add R1 AND R2 and store the result in R1
			if(addition(&headR1,&tailR1,&headR2,&tailR2,headR,tailR)==FAILURE)
			{
				return FAILURE;
			}
		  //save the new result in r1
		  headR1=*headR;
		  tailR1=*tailR;
		  //reset the R2 to NULL for next multiplication operation
		  *headR=NULL;
		  *tailR=NULL;
		}
		count++;
		//move the next digit in temp2
		temp2=temp2->prev;
	}
	//final Result is stored in R1 so we need to store the result in head and tail
	*headR=headR1;
	*tailR=tailR1;
	return SUCCESS;
}

