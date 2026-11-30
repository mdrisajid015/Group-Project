#include<stdio.h>    
#include<string.h>
#include<stdlib.h>
#include<time.h>
void menu(){
     printf("\n\n\t\t\t\t\t\t\t======================================\n");
     printf("\t\t\t\t\t\t\t== **    **  ******  *   *  *    *  ==\n");
     printf("\t\t\t\t\t\t\t== * *  * *  *       **  *  *    *  ==\n");
     printf("\t\t\t\t\t\t\t== *  **  *  ******  * * *  *    *  ==\n");
     printf("\t\t\t\t\t\t\t== *      *  *       *  **  *    *  ==\n");
     printf("\t\t\t\t\t\t\t== *      *  ******  *   *  ******  ==\n");
     printf("\t\t\t\t\t\t\t======================================\n");
}
void welcome(){
     printf("\t\t\t\t\t\t================================================================\n");
     printf("\t\t\t\t\t\t== *      *  ******  *       ******  ******  **    **  ****** ==\n");
     printf("\t\t\t\t\t\t== *      *  *       *       *       *    *  * *  * *  *      ==\n");
     printf("\t\t\t\t\t\t== *  **  *  ******  *       *       *    *  *  **  *  ****** ==\n");
     printf("\t\t\t\t\t\t== * *  * *  *       *       *       *    *  *      *  *      ==\n");
     printf("\t\t\t\t\t\t== **    **  ******  ******  ******  ******  *      *  ****** ==\n");
     printf("\t\t\t\t\t\t================================================================\n");
}
int highscore=0;

//Game Function
void numguess(){
    srand(time(0));
    int random=(rand()%100)+1;
    int gussed,count=0,i=0,ten=10;
    int score=0;
    char pname[50];
    printf("~~~~Enter Your Name -> ");
    scanf("%s",&pname);

  do{
    printf("\n~~~~Enter Your Guess: ");
    scanf("%d",&gussed);
    printf("\n");

    if(random>gussed){
         if(count<9){
            printf("~~~~~Too low!Try again~~~~~\n\n");
        }
        else break;
    }
    else if(random<gussed){
        if(count<9){
            printf("~~~~~Too High!Try again~~~~~\n\n");
        }
        else break;
    }

    count++;
    i++;
    if(count==10) {
        break;
    }

  }while(random!=gussed);
if(random==gussed) {
        int score=100-(i-1)*10;
 if (score>highscore){
        highscore=score;
 }
    system("cls");
    printf("\n");
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\t\t\t\t\t\t\t\t ~~Congratulations!~~ \n");
    printf("\t\t\t\t\t\t\t\t~~~You win %d points~~~\n",score);
    printf("\t\t\t\t\t\t\t\t~~~~~~Guesses = %d ~~~~~~\n",i);
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\n");

    // History Creation

     FILE *fptr;
     fptr=fopen("D:\\New folder\\gamehistory.txt","a");
     fprintf(fptr,"\n%s || Scores->%d || Guesses-> %d",pname,score,i);
     fclose(fptr);
    }
else{
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\t\t\t\t\t\t\t\t ~~Tomar dara hoito na~~ \n");
    printf("\t\t\t\t\t\t\t\t~~~Computer Guessed %d~~~\n",random);
    printf("\t\t\t\t\t\t\t======================================\n");
    printf("\t\t\t\t\t\t\t======================================\n");


}
}

 int main(){


     int p,name;
     welcome();
     printf("\t\t\t\t\t\t\t\t <~~>Username :");
 char username[50];
scanf("%s",&username);
char password[10];
printf("\t\t\t\t\t\t\t\t <~~>Password :");


scanf("%s",&password);
printf("\n\t\t\t\t\t\t\t=====================\n");
system("cls");
printf("\n");
 char users[50]="Cse";
char pass[10]="1234";


strcmp(username,users);
strcmp(password,pass);

if(strcmp(username,users)==0&&strcmp(password,pass)==0){

for(int k=0;k>-1;k++){
menu();
printf("~1~ Start Game    \n");
printf("~2~ High Score    \n");
printf("~3~ History       \n");
printf("~4~ Exit          \n");
int num;
printf("\n~~~~Select an option-> ");
scanf("%d",&num);
printf("\n");


switch(num){
case 1:
    numguess();
    break;
case 2:
    printf("High Score : %d\n", highscore);

    break;
case 3:
    system("cls");
    FILE *fptr;
    fptr=fopen("D:\\New folder\\gamehistory.txt","r");
    char str[1000000];
    while(fgets(str,100000,fptr)){
    printf("%s",str);
    }
    fclose(fptr);




    }

if(num==4){
    break;
}
}
}
else{
    printf("\t\t\t\t\t\t\t==========================================\n");
    printf("\t\t\t\t\t\t\t==========================================\n");
    printf("\t\t\t\t\t\t\t~~Check your username and password again~~\n");
    printf("\t\t\t\t\t\t\t==========================================\n");
    printf("\t\t\t\t\t\t\t==========================================\n");

}


 }



