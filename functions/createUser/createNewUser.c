#include <stdio.h>
#include "createNewUser.h"

#include "../../structs/userStruct.h"

// cria um novo usuario

// lê nome e telefone -> define na main
void createNewUser(struct user user[], int quantidadeDeUsuarios){
    int usersCount = 0;
    for(int i = 0; i < quantidadeDeUsuarios; i++){
        printf("Digite o nome do %dº usuario a adicionar: ", i+1);
        scanf("%s", user[i].name);
        printf("Digite o telefone do %dº usuario: ", i+1);
        scanf("%s", user[i].phone);
        usersCount++;
    }

    //diz que houve exito se todos os usuarios forem adicionados
    if(usersCount == quantidadeDeUsuarios){
        printf("Usuário(s) adicionado(s)!\n");
    }else{
        printf("Ocorreu um erro.");
    }
}