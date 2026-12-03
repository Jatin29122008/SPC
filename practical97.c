
//smart parking system//



#include<stdio.h>
int main(){
    int slot,hours,type,member,pf;
    int rate,base,final,premium,discount=0;
    int additional=0,surcharge=0;
    scanf("%d\n",&slot);
    scanf("%d\n",&type);
    scanf("%d\n",&hours);
    scanf("%d\n",&member);
    
if(slot<=0){
    printf("-1");
    return 0;
}
if(type<1 || type>3){
    printf("-2");
    return 0;
}
if(hours<=0){
    printf("-3");
    return 0;
}
if(member !=0 && member!=1){
    printf("-4");
    return 0;
}
if(type==1){
    rate=20;
}
else if(type==2){
    rate=50;
}
else{
    rate=80;
}

base = rate*hours;

if(member==1){
    if(hours<=3){
        discount=base*10/100;
    }
else {
    discount=base*20/100;

}
}

if(base>500){
    additional=50;
}
if(hours>12){
    surcharge=100;

final=base-discount-additional+surcharge;

}


if (final < 30){
        final = 30;
}
    if (type == 3 && hours > 8){
        premium = 1;
    }
    else{
        premium = 0;
    }



    printf("%d\n", base);
    printf("%d\n", discount);
    printf("%d\n", additional);
    printf("%d\n", surcharge);
    printf("%d\n", final);
    printf("%d\n", premium);

    return 0;











}
