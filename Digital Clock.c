//this will be a C program digital clock
#include <stdio.h>
#include <time.h>//for sleep() function
#include <unistd.h>
#include <stdlib.h>

int main(){
int hour,minute,second;
hour=minute=second=0;
printf("This is a digital Clock\n");
//to set time
printf("set hour: ");
scanf("%d",&hour);
printf("set minute: ");
scanf("%d",&minute);
while(1){
    //clear output screen
    system("cls");
    //print time in HH:MM:SS format
    printf("%02d:%02d:%02d",hour,minute,second);
    //clear output buffer in gcc
    fflush(stdout);
    //increase second
    second ++;
    if(second==60){
        minute +=1;
        second=0;
    }
    if(minute==60){
        hour +=1;
        minute=0;
    }
    if(hour==24){
        hour=0;
        minute=0;
        second=0;
    }
    sleep(1); //wait 1 second
}

return 0;
}
