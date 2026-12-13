#include "apc.h"

void digit_to_list(Dlist **head1,Dlist **tail1,Dlist **head2,Dlist **tail2,char *argv[])
{
    int i=0;
    if(argv[1][i]=='+'||argv[1][i]=='-'){
        i++;
    }
    while(argv[1][i]!='\0'){
        int digit=argv[1][i]-'0';
        insert_at_last(head1,tail1,digit);
        i++;
    }

    int j=0;
    if(argv[3][j]=='+'||argv[3][j]=='-'){
        j++;
    }
    while(argv[3][j]!='\0'){
        int digit=argv[3][j]-'0';
        insert_at_last(head2,tail2,digit);
        j++;
    }
}
