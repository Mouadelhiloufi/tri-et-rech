// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>
int main() {
    int i;
    int temp=0;
    int tab [7] = {2, 3, 5, 6, 7, 8, 4};
    for(i=0;i<7;i++){
        for(int j=0;j<6;j++){
      if(tab[j]>tab[j+1]){
          temp=tab[j];
          tab[j]=tab[j+1];
          tab[j+1]=temp;
      }
    }

    }
    for(i=0;i<7;i++){
        printf("%d\n",tab[i]);

    }




    return 0;
}
