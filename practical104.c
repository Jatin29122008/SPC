//check eligibility
#include<stdio.h>
int main(){
    float attendance;
    int certificate;

    printf("enter attendance of student:");
    scanf("%f",&attendance);
     printf("enter certificate of student:");
    scanf("%d",&certificate);


    while(attendance<0 || attendance>100 ||(certificate !=0 && certificate!=1)){
     printf("invalid attendance. please enter a valid attendance(0-100):");
     scanf("%f",&attendance);
     scanf("%d",&certificate);

    }

    if(attendance>=75 ||(attendance>=60 && certificate ==1) ){
        printf("eligible");
    }
    else  {
        printf("not eligible");
    }
    return 0;
}
