#include<stdio.h>
struct date{
    int d, m, y;
};
int month(int);
int year(int);
int main(){
    struct date today, tomorrow;
    int mm;
    printf("Enter the dd/mm/yyyy :");
    scanf("%d/%d/%d", &today.d, &today.m, &today.y);
    if(today.m==1 ||today.m==3 ||today.m==5 ||today.m==7 ||today.m==8 ||today.m==10 ||today.m==12){
        mm=31;
        tomorrow = today;
        tomorrow.d++;
       
        if(today.m==12 && tomorrow.d>mm){           
            tomorrow.d=1;
            tomorrow.m=1;
            tomorrow.y++;
        }else if(tomorrow.d>mm){
            tomorrow.d=1;
            tomorrow.m++;
        }

    }
    else if(today.m==2){
        mm=year(today.y);
        tomorrow = today;
        tomorrow.d++;
        if(tomorrow.d>mm){
            tomorrow = today;
            tomorrow.d=1;
            tomorrow.m++;
        }
    }
    else {
        mm=30;
        tomorrow=today;
        tomorrow.d++;
        if(tomorrow.d>mm){
            tomorrow.d=1;
            tomorrow.m++;
        }
    }
    printf("%d/%d/%d", tomorrow.d, tomorrow.m, tomorrow.y);
    return 0;
}
int year(int x){
    if((x % 400 == 0) || (x % 4 == 0 && x % 100 != 0))
        return 29;
    else 
        return 28;
}