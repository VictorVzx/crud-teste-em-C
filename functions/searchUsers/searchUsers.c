#include <stdio.h>
//string to compare strings
#include <string.h>
#include "searchUsers.h"

void searchUsers(struct user usr[], int quantidadeDeUsuarios){
    int isInUsers = 0;
    char searchMethod[50];

    printf("1 - Buscar por nome\n2 - Buscar por numero de telefone\n");
    printf("-> ");
    scanf("%s", searchMethod);

    char* nomeABuscar;
    char* numeroABuscar;

    if(strcmp(searchMethod, '1') == 0){
        printf("Digite o nome que deseja buscar: ");
        scanf("%s", nomeABuscar);
        for(int i = 0; i < quantidadeDeUsuarios; i++){
            if(strcmp(usr[i].name, nomeABuscar) == 0){
                isInUsers = 1;
                printf("Nome: [%s]\nTelefone: [%s]", usr[i].name, usr[i].phone);
            }
        }
    }else if(strcmp(searchMethod, '2') == 0){
        printf("Digite o numero que deseja buscar: ");
        scanf("%s", numeroABuscar);
        for(int i = 0; i < quantidadeDeUsuarios; i++){
            if(strcmp(usr[i].phone, numeroABuscar) == 0){
                isInUsers = 1;
                printf("Nome: [%s]\nTelefone: [%s]", usr[i].name, usr[i].phone);
            }
        }
    } else {
        printf("Método inválido");
    }

}