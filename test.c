#include <stdio.h>
int main(){
    int a,b,c;


    printf("entrer les trois nombres:");
    scanf("%d,%d,%d",&a,&b,&c);
    if(a<b && b<c){
        printf("la serie est croissante\n");
    }
    else if(a>b && b>c){
        printf("la serie est decroissante\n");
    }
    else{
        printf("la serie est indertermine\n");
    }







    return 0;


