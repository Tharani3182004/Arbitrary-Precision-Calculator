#include "apc.h"
#include<stdio.h>
#include<stdlib.h>
#include<ctype.h>


int main(int argc,char *argv[])
{
	/* Declare the pointers */
      
	Dlist *head1=NULL, *tail1=NULL;
    Dlist *head2=NULL, *tail2=NULL; 
    Dlist *headR=NULL,*tailR=NULL;


	
	//validation for CLA
	if(argc !=4){
		printf("Invalid number of arguments\n");
		return FAILURE;
	}
	
	char operator=argv[2][0];

	//First Operand validation
	int i=0;
	if(argv[1][i]=='+'||argv[1][i]=='-'){
		i++;
	}
    if(argv[1][i]=='\0'){
		printf("invalid first operand\n");
		return FAILURE;
	}
	while(argv[1][i]!='\0'){
		if(!isdigit(argv[1][i]))
		{
			printf("Invalid First Operand\n");
			return FAILURE;
		}
		i++;
	}

	//Operator validation
	if(argv[2][0]!='+' && argv[2][0]!='-' && argv[2][0]!='*' && argv[2][0]!='/')
	{
		printf("Invalid operator\n");
		return FAILURE;
	}
	//argv2 only one operator for perform operation
	if(argv[2][1]!='\0'){
		printf("Invalid operator\n");
		return FAILURE;
	}

	// second operand validation
	int j=0;
	if(argv[3][j]=='+'||argv[3][j]=='-'){
		j++;
	}
    if(argv[3][j]=='\0'){
		printf("invalid second operand\n");
		return FAILURE;
	}
	while(argv[3][j]!='\0'){
		if(!isdigit(argv[3][j]))
		{
			printf("Invalid First Operand\n");
			return FAILURE;
		}
		j++;
	}

	//Division by zero validation
	if(argv[2][0]=='/'){
		int k=0;
		int flag=1;
		if(argv[2][k]=='+'||argv[2][k]=='-')
		k++;
		for(int k=0;argv[2][k]!='\0';k++){
			if(argv[3][k]!='0'){
				flag=0;
				break;
			}
		}
		if(flag==1){
			printf("Division by zero is not allowed\n");
			return FAILURE;
		}
	}

     //defaultly it will take as positive
	char sign1='+';
	char sign2='+';
	 if(argv[1][0]=='+'||argv[1][0]=='-'){
		sign1=argv[1][0];
	 }
	 if(argv[3][0]=='+'||argv[3][0]=='-'){
		sign2=argv[3][0];
	 }
	 digit_to_list(&head1,&tail1,&head2,&tail2,argv);
     	switch (operator)
		{
			case '+':
				/* call the function to perform the addition operation */
                if(sign1==sign2)
				{
				addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
				if(sign1=='-')
				printf("-");

				print_list(headR);
				}
				else{
					int res=compare(head1, head2);
					if(res==0){
						//Both magnitudes are equal, so result is zero
						printf("0\n");
					}
					else if(res==1)
					{
						//first operand is greater than second operand
						subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);
						if(sign1=='-')
						printf("-");
						print_list(headR);
					}
					else if(res==-1)
					{
						//second operand is greater than first operand
						subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR);
						if(sign2=='-')
						printf("-");
						print_list(headR);
					}
				}
				break;
			case '-':	
				/* call the function to perform the subtraction operation */
				if(sign2=='+')
				sign2='-';
				else
				sign2='+';

				if(sign1== sign2)
				{
					addition(&head1,&tail1,&head2,&tail2,&headR,&tailR);
					if(sign1=='-')
					printf("-");
					print_list(headR);
				}
				else{
					
					int res=compare(head1, head2);
					if(res==0){
						//Both magnitudes are equal, so result is zero
						printf("0\n");
					}
					else if(res==1)
					{
						//first operand is greater than second operand
						subtraction(&head1,&tail1,&head2,&tail2,&headR,&tailR);
						if(sign1=='-')
						printf("-");
						print_list(headR);
					}
					else if(res==-1)
					{
						//second operand is greater than first operand
						subtraction(&head2,&tail2,&head1,&tail1,&headR,&tailR);
						if(sign2=='-')
						printf("-");
						print_list(headR);
					}
				}
			   break;
			
			case '*':	
				/* call the function to perform the multiplication operation */
				 multiplication(&head1, &tail1,&head2, &tail2,&headR, &tailR);
                 print_list(headR);
                 break;

       	case '/':	
				/* call the function to perform the division operation */
				 division(&head1,&tail1,&head2,&tail2,&headR,&tailR);
				 print_list(headR);
				break;
			default:
				printf("Invalid Input:-( Try again...\n");
		}
			return 0;
}
