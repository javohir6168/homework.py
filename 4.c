#include<stdio.h>
#include<ctype.h>
int main(){

int son, count;
printf("sonni kiriting: ");
    scanf("%d",&son);
    count=count+son;
while (son!=0){;

    if(1<=son && 9>=son){
       printf("Yana son kiriting: ");
        scanf("%d", & son);
        count=count+son;
    }
    if (9<son || 0>son){
        printf("Iltimos,1-9 oralig'ida raqam kiriting");
        break;
    }
    printf("Natija: %d \n", count);
}
printf("dastur tugadi:");
}