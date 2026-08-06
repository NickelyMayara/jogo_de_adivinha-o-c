#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int gerarNumero(){

    srand(time(NULL));

    int numeroGerado = rand() % 100 + 1;

/*     printf("NUMERO GERADO DEBUG: %d", numeroGerado); */
    return numeroGerado;

}

int lerChute(){

    int numeroChute;

    printf("\nAdivinhe o numero escolhido: ");
    scanf("%d", &numeroChute);

    return numeroChute;

}

int compararChute(int chute, int numAleatorio){

    if(chute == numAleatorio){
        return 0;
    
    }
    else if (chute < numAleatorio) {
        return -1;    

    }
    else{
        return 1;  
    }
}

void imprimeResultado(int numComparado, int chute){

    switch (numComparado){

    case 0:
        printf("\nUhuu!! Parabens numero (%d) esta correto.", chute);
        break;

    case -1:
            printf("\nAaah numero errado...Tente novamente!");
            printf("\n* DICA: O numero e maior\n");
        break;

    case 1:
            printf("\nAaah numero errado...Tente novamente!");
            printf("\n* DICA: O numero e menor\n");
        break;
    
    default:
        break;
    }

}

void jogar(){
    
    int numeroSorteado = gerarNumero();

    int tentativas = 0;

    int chute = lerChute();

    while(numeroSorteado != chute){

        tentativas++;
        int numComparado = compararChute(chute, numeroSorteado);
/*         printf("\nNUMERO COMPARADO DEBUG: %d\n", numComparado); */
        imprimeResultado(numComparado, chute);
        chute = lerChute();
    }

    printf("\n-----------------------------\n");
    printf("\nTentativas: %d", tentativas);
    imprimeResultado(0, chute);
}

int main(){

    printf("Seja Bem-vindo(a) ao Chute+");
    printf("\nInciando jogo...\n");

    jogar();

    return 0;
}