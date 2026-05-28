#include <stdio.h>
#include "structs/userStruct.h"

#include "functions/interfaces/showMenu/showMenuInterface.h"
#include "functions/interfaces/addUsers/addUserInterface.h"
#include "functions/interfaces/showUsers/showUsersInterface.h"
#include "functions/interfaces/searchUsers/searchUsersInterface.h"
#include "functions/createUser/createNewUser.h"
#include "functions/showUser/showUsers.h"
#include "functions/searchUsers/searchUsers.h"

//compilar tudo junto com gcc -o

int main(void){
    int quantidadeUsuarios = 0;
    struct user Usuarios[quantidadeUsuarios];
    
    char option;
    do {
        showMenuInterface();
        scanf("%c", &option);
        printf("\n\nValor de option: [%c]\n\n", option);

        switch(option){
            case '0':
            break;
            case '1':
                addUserInterface();
                printf("Quantos usuarios?: ");
                scanf("%d", &quantidadeUsuarios);
                createNewUser(Usuarios, quantidadeUsuarios);
                printf("\n\nValor de option: [%c]\n\n", option);
                break;
            case '2':
                searchUsersInterface();
                searchUsers(Usuarios, quantidadeUsuarios);
                break;
            case '3':
                showUsersInterface();
                showUsers(Usuarios, quantidadeUsuarios);
                break;
            case '4':
                printf("Editar");
                break;
            case '5':
                printf("Remover");
                break;
            default:
                printf("Invalid option.");
                break;
        }
    }while(option != '0');

    return 0;
}