#include "apc.h"
#include <stddef.h>
int compare(Dlist *head1,Dlist *head2){
    int count1=0,count2=0;
    Dlist *temp1=head1;
    Dlist *temp2=head2;
    while(temp1!=NULL){
        count1++;
        temp1=temp1->next;
    }
   
    while(temp2!=NULL){
        count2++;
        temp2=temp2->next;
    }

    if(count1>count2){
        return 1;//first is greater
    }

    else if(count1<count2){
        return -1;//second is greater
    }

    temp1 = head1;
    temp2 = head2;
    while (temp1 != NULL)
    {
        if (temp1->data > temp2->data)
            return 1;//first is greater

        else if (temp1->data < temp2->data)
            return -1;//second is greater

        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    return 0;//both strings equal
}