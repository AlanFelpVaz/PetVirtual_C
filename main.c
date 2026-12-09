#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

void menuPrincipal(int sPet[]);
void imprimeMenu(void);

void menuPrincipal(int sPet[]){
    int vivo = (1 == 1);
    int escolhaMenu = 0;
    
    do{
        system("cls");
        printf("======================\n");
        printf("     MENU-PRINCIPAL   \n");
        printf("======================\n");

        printf("( 1 ) - AVANÇAR O TEMPO \n");
        printf("( 2 ) - ALIMENTAR \n");
        printf("( 3 ) - JOGAR \n");
        printf("( 4 ) - DAR BANHO \n");
        printf("( 5 ) - VER STATUS \n");
        printf("( 6 ) - DESLIGAR \n");

        printf("\nEscolha uma opcao: \n");
        scanf(" %d", &escolhaMenu);

        switch (escolhaMenu){

        case 1:
        break;

        case 2:
        break;

        case 3:
        break;
        
        case 4:
        break;
        
        case 5:
        break;

        case 6:

            system("cls");
            printf("==============\n");
            printf("    SAINDO    \n");
            printf("==============\n");
                for (int i = 5; i > 0; i--){
                    printf(" %d...\n", i);
                    Sleep(400);
                }
                
            vivo = (1 == 0);
        
        break;
        
        }

    }while(vivo || escolhaMenu != 6);
}

void main(){
    int statusPet[4];

    printf("======================\n");
    printf("      TAMAGOTCHI      \n");
    printf("======================\n");
    Sleep(1500);
    
    menuPrincipal(statusPet);

}