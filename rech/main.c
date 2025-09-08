#include <stdio.h>
#include <stdlib.h>

int main()
{
    int nb;
    int tab[6]={3,2,5,7,8,9,1};
    printf("entrer le nombre que vous voulez rechercher");
    scanf("%d",&nb);
    for(int i=0;i<6;i++){
        if(nb==tab[i]){
           printf("%d",tab[i]);
        }
        }


    return 0;
}
