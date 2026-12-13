#include <stdio.h>
#include <windows.h> // sleep
#include <stdlib.h> // system / rand
#include <time.h> // funcionamento junto ao rand() para sortear a função doença

/*
    sPet[0] = dias vivos
    sPet[1] = felicidade
    sPet[2] = limpeza
    sPet[3] = fome
    sPet[4] = doente
*/

void menuPrincipal(int sPet[]);
void avancarTempo(int sPet[], int *dias);
void petDoente(int sPet[]);
void alimentarPet(int sPet[]);
void brincarPet(int sPet[]);


void menuPrincipal(int sPet[]){
    int vivo = 1;
    int escolhaMenu = 0, diasVivo = 0;
    
    sPet[0] = 0; //dias vivos
    sPet[1] = 5; //felicidade
    sPet[2] = 10; //limpeza
    sPet[3] = 0; //fome
    sPet[4] = 0; //doente

    do{
        system("cls");
        printf("======================\n");
        printf("     MENU-PRINCIPAL   \n");
        printf("======================\n");

        printf("( 1 ) - AVANCAR O TEMPO \n");
        printf("( 2 ) - ALIMENTAR \n");
        printf("( 3 ) - JOGAR \n");
        printf("( 4 ) - DAR BANHO \n");
        printf("( 5 ) - VER STATUS \n");
        printf("( 6 ) - DESLIGAR \n");

        printf("\nEscolha uma opcao: \n");
        scanf(" %d", &escolhaMenu);

        switch (escolhaMenu){

        case 1:
           avancarTempo(sPet, &diasVivo);
        break;

        case 2:
            alimentarPet(sPet);
        break;

        case 3:
            brincarPet(sPet);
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
        
        //condição vitoria
        if(sPet[0] == 24){
            diasVivo++;
            sPet[0] = 0;
        }
        if(diasVivo == 7){
            vivo = 0;
            printf("O PET SOBREVIVIEU POR 7 DIAS E MORREU POR VELHICE! R.I.P \n");
            system("pause");
        }

    }while(vivo && escolhaMenu != 6);
}

void avancarTempo(int sPet[], int *dias){
    int horasDoente;
    float sorteioCura;

    system("cls");
    printf("=============================\n");
    printf("AVANCANDO O TEMPO EM 8 HORAS.\n");
    printf("=============================\n");
    system("pause");

    sPet[0] = sPet[0] + 8; // horas vivo
    sPet[1] = sPet[1] - 2; //-2 felicidade
    sPet[2] = sPet[2] - 2; //-2 limpeza
    sPet[3] = sPet[3] + 2; //+2 fome

    if(sPet[3] > 10){
        sPet[3] = 10;
    }

    petDoente(sPet);

    if(sPet[4]){ 
        sorteioCura = (rand() % 100 ) + 1;
        horasDoente += 8;

        if(horasDoente == 8){
            if(sorteioCura <= 33.3){
                sPet[4] = 0;
                horasDoente = 0;
                system("cls");
                printf("==================\n");
                printf("O PET ESTA CURADO!\n");
                printf("==================\n");
                system("pause");
            }
        }else if(horasDoente == 16){
            if(sorteioCura <= 66.6){
            sPet[4] = 0;
            horasDoente = 0;
            system("cls");
            printf("==================\n");
            printf("O PET ESTA CURADO!\n");
            printf("==================\n");
            system("pause");
            }  
        }else if(horasDoente == 24){
            sPet[4] = 0;
            horasDoente = 0;
            system("cls");
            printf("==================\n");
            printf("O PET ESTA CURADO!\n");
            printf("==================\n");
            system("pause");
        }
        
    }
}

void petDoente(int sPet[]){
    int sorteioDoente = 0;

    sorteioDoente = (rand() % 100 ) + 1;

    if(sorteioDoente <= 20){ // 20% de chance de ficar doente
        sPet[4] = 1;
        system("cls");
        printf("==================\n");
        printf("O PET ESTA DOENTE!\n");
        printf("==================\n");
        system("pause");
    }
}

void alimentarPet(int sPet[]){

    if(sPet[3] == 0){
        system("cls");
        printf("=========================================\n");
        printf("O PET NAO ESTA COM FOME! (-2 FELICIDADE).\n");
        printf("=========================================\n");
        sPet[1] = sPet[1] - 2;
        system("pause");
        
    }else{
        sPet[3] = sPet[3] - 4;
        if(sPet[3] < 0){
            sPet[3] = 0;   
        }
        system("cls");
        printf("===============================\n");
        printf("O PET FOI ALIMENTADO (-4 FOME).\n");
        printf("===============================\n");
        system("pause");
    }

    
}

void brincarPet(int sPet[]){
    int jogadaPet = 0, jogadaJogador = 0;

    system("cls");
    printf("=====================================\n");
    printf("VAMOS BRINCAR DE PEDRA PAPEL TESOURA!\n");
    printf("=====================================\n");
    Sleep(1200);

    system("cls");
    printf("===============================\n");
    printf("  1 PEDRA |2 PAPEL |3 TESOURA  \n");
    printf("===============================\n");
    printf("\n ESCOLHA UM UTILIZANDO NUMEROS! \n");
    scanf(" %d", &jogadaJogador);

    if(jogadaJogador < 1 || jogadaJogador > 3){
        do{

            system("cls");
            printf("===============================\n");
            printf("ENTRADA INVALIDA! ESCOLHA:     \n");
            printf("  1 PEDRA |2 PAPEL |3 TESOURA  \n");
            printf("===============================\n");
            printf("\n ESCOLHA UM UTILIZANDO NUMEROS! \n");
            scanf(" %d", &jogadaJogador);

        }while(jogadaJogador < 1 || jogadaJogador > 3);
    }
    jogadaPet = (rand() % 3) + 1;

    if(jogadaPet == jogadaJogador){
        do{
            system("cls");
            printf("EMPATE! JOGUE NOVAMENTE!\n");
            printf("===============================\n");
            printf("  1 PEDRA |2 PAPEL |3 TESOURA  \n");
            printf("===============================\n");
            printf("\n ESCOLHA UM UTILIZANDO NUMEROS! \n");
            scanf(" %d", &jogadaJogador);
            jogadaPet = (rand() % 3) + 1;
        }while(jogadaPet == jogadaJogador);
    }
    
    if(jogadaPet == 1 && jogadaJogador == 3){
        system("cls");
        printf("PET = PEDRA, JOGADOR = TESOURA.\n");
        printf("O PET VENCEU! (+5 FELICIDADE).\n");
        system("pause");
        sPet[1] = sPet[1] + 5;
    }else if(jogadaPet == 2 && jogadaJogador == 1){
        system("cls");
        printf("PET = PAPEL, JOGADOR = PEDRA.\n");
        printf("O PET VENCEU! (+5 FELICIDADE).\n");
        system("pause");
        sPet[1] = sPet[1] + 5;
    }else if(jogadaPet == 3 && jogadaJogador == 2){
        system("cls");
        printf("PET = TESOURA, JOGADOR = PAPEL.\n");
        printf("O PET VENCEU! (+5 FELICIDADE).\n");
        system("pause");
        sPet[1] = sPet[1] + 5;
    }else if(jogadaJogador == 1 && jogadaPet == 3){
        system("cls");
        printf("PET = TESOURA, JOGADOR = PEDRA.\n");
        printf("O PET PERDEU! (+3 FELICIDADE).\n");
        system("pause");
        sPet[1] = sPet[1] + 3;
    }else if(jogadaJogador == 2 && jogadaPet == 1){
        system("cls");
        printf("PET = PEDRA, JOGADOR = PAPEL.\n");
        printf("O PET PERDEU! (+3 FELICIDADE).\n");
        system("pause");
        sPet[1] = sPet[1] + 3;
    }else{
        system("cls");
        printf("PET = PAPEL, JOGADOR = TESOURA.\n");
        printf("O PET PERDEU! (+3 FELICIDADE).\n");
        system("pause");
        sPet[1] = sPet[1] + 3;
    }

    if(sPet[1] > 10){
        sPet[1] = 10;
    }
}

void main(){
    int statusPet[5];

    system("cls");
    printf("======================\n");
    printf("      TAMAGOTCHI      \n");
    printf("======================\n");
    Sleep(1500);

    srand(time(NULL)); // randomiza o numero aleatório
    menuPrincipal(statusPet);
}