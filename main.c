#include <stdio.h>
#include <unistd.h>
#include "structs/userStruct.h"

#include "functions/interfaces/clearTerminal/clearTerminal.h"

#include "functions/interfaces/showMenu/showMenuInterface.h"
#include "functions/interfaces/addUsers/addUserInterface.h"
#include "functions/interfaces/showUsers/showUsersInterface.h"
#include "functions/interfaces/searchUsers/searchUsersInterface.h"
#include "functions/createUser/createNewUser.h"
#include "functions/showUser/showUsers.h"
#include "functions/searchUsers/searchUsers.h"

//compilar tudo junto com gcc -o

int main(void){
    int quantidadeUsuarios;
    
    struct user Usuarios[quantidadeUsuarios];
    
    int option = 0;
    do{
        if(option == 0 || option == 6){
            clearTerminal();
            showMenuInterface();
        }

        scanf("%d", &option);
        
        switch(option){
            case 0:
                break;
            case 1:
                addUserInterface();
                printf("Quantos usuarios?: ");
                scanf("%d", &quantidadeUsuarios);
                createNewUser(Usuarios, quantidadeUsuarios);
                option = option;
                printf("Pressione 6 para voltar ao menu.");
                break;
            case 2:
                searchUsersInterface();
                searchUsers(Usuarios, quantidadeUsuarios);
                break;
            case 3:
                showUsersInterface();
                showUsers(Usuarios, quantidadeUsuarios);
                break;
            case 4:
                printf("Editar");
                break;
            case 5:
                printf("Remover");
                break;
            case 6:
                showMenuInterface();
                break;
            default:
                printf("Invalid option.\n");
                break;
        }
        
    }while(option != 0);

    return 0;
}