#include<stdio.h>
#include<ctype.h>
int main(){
int  hafta;
printf("hafta kunini kiriting: ");
scanf("%d", &hafta);
switch(hafta){
case 1 ... 5:
printf("ish kuni");
break;
case 6 ... 7:
printf("dam olish kuni");
break;
default:
printf("bunday kun yo'q");
break;

}

}