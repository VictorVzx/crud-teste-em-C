#include <stdio.h>
#include <unistd.h>
#include "showUsers.h"

void showUsers(struct user users[], int quantidadeDeUsuarios){
    for(int i = 0; i < quantidadeDeUsuarios; i++){
        printf("Nome do %dº usuario: %s\nTelefone do %dº usuario: %s\n", i+1, users[i].name, i+1, users[i].phone);
    }
}