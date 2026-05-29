#include <stdio.h>
//string to compare strings
#include <string.h>
#include "searchUsers.h"

void searchUsers(struct user usr[], int quantidadeDeUsuarios){
    int isInUsers = 0;
    int searchMethod;

    printf("1 - Buscar por nome\n2 - Buscar por numero de telefone\n");
    printf("-> ");
    scanf("%d", &searchMethod);

    char nomeABuscar[50];
    char numeroABuscar[50];

    if(searchMethod == 1){
        printf("Digite o nome que deseja buscar: ");
        scanf("%49s", nomeABuscar);
        for(int i = 0; i < quantidadeDeUsuarios; i++){

            //compara os nomes buscados com os nomes da struct
            if(strcmp(usr[i].name, nomeABuscar) == 0){
                isInUsers = 1;
                printf("Nome: [%s]\nTelefone: [%s]\n", usr[i].name, usr[i].phone);
            }
        }
    }else if(searchMethod == 2){
        printf("Digite o numero que deseja buscar: ");
        scanf("%49s", numeroABuscar);
        for(int i = 0; i < quantidadeDeUsuarios; i++){

            //compara o numero buscado com os numeros da struct
            if(strcmp(usr[i].phone, numeroABuscar) == 0){
                isInUsers = 1;
                printf("Nome: [%s]\nTelefone: [%s]\n", usr[i].name, usr[i].phone);
            }
        }
    } else {
        printf("Método inválido\n");
    }

    if(isInUsers == 0){
        printf("Usuário não encontrado.\n");
    }

}