#include <stdio.h>
 
int main() {
    const int TAMANHO_MAXIMO = 10;
    int vetor[10];
    int qtd_elementos = 0;
 
    int opcao, elementos, posicao;
 
    while (1) {
        printf("\n--- MENU ---\n");
        printf("1. Inserir elemento na proxima posicao livre\n");
        printf("2. Inserir elemento na posicao informada(corrigindo)\n");
        printf("3. Pesquisar elemento pelo valor\n");
        printf("4. Pesquisar elemento pela posicao\n");
        printf("5. Excluir elemento pelo valor\n");
        printf("6. Excluir elemento pela posicao\n");
        printf("7. Imprimir vetor\n");
        printf("8. Encerrar\n");
        printf("\n Escolha uma opcao: ");
        scanf("%d", &opcao);
 
        switch (opcao) {
            case 1: // Inserir na proxima posicao livre
                if (qtd_elementos < TAMANHO_MAXIMO) {
                    printf("\n Digite o elemento: ");
                    scanf("%d", &elementos);
                    vetor[qtd_elementos] = elementos;
                    printf("Elemento %d inserido na posicao %d\n", elementos, qtd_elementos);
                    qtd_elementos++;
                } else {
                    printf("Vetor cheio! Nao e possivel inserir.\n");
                }
                break;
 
            case 2: // Inserir na posicao informada (corrigido)
                if (qtd_elementos >= TAMANHO_MAXIMO) {
                    printf("Vetor cheio! Nao e possivel inserir.\n");
                    break;
                }
                printf("\n Digite uma posicao ocupada: ");
                scanf("%d", &posicao);
                if (posicao < 0 ||posicao >= TAMANHO_MAXIMO ) {
                    printf("\n Posicao invalida. \n");
                }
                if (posicao > qtd_elementos){
                printf("\n Posicao invalida.");
                printf("\n OBS: Informar uma posicao existente.\n");
                } else {
                    printf("Digite o elemento: ");
                    scanf("%d", &elementos);
                    for (int i = qtd_elementos; i > posicao; i--) {
                        vetor[i] = vetor[i - 1];
                    }
                    vetor[posicao] = elementos;
                    qtd_elementos++;
                    printf("Elemento %d inserido na posicao %d\n", elementos, posicao);
                }
                break;
 
            case 3: // Pesquisar por elemento
                printf("\n Digite o elemento: ");
                scanf("%d", &elementos);
                {
                    int encontrado = 0;
                    for (int i = 0; i < qtd_elementos; i++) {
                        if (vetor[i] == elementos) {
                            printf("\n Elemento %d encontrado na posicao %d \n", elementos, i);
                            encontrado = 1;
                           
                        }
                    }
                    if (!encontrado) {
                        printf("Elemento %d nao encontrado.\n", elementos);
                    }
                }
                break;
 
            case 4: // Pesquisar por posicao
                printf("Digite a posicao: ");
                scanf("%d", &posicao);
                if (posicao < 0 || posicao >= qtd_elementos) {
                    printf("Posicao invalida.\n");
                } else {
                    printf("Elemento na posicao %d e %d\n", posicao, vetor[posicao]);
                }
                break;
 
            case 5: // Excluir elemento informado
    printf("Digite o elemento a excluir: ");
    scanf("%d", &elementos);
    {
        int novoTamanho = 0;
        for (int i = 0; i < qtd_elementos; i++) {
            if (vetor[i] != elementos) {
                vetor[novoTamanho] = vetor[i]; // mantem apenas os diferentes
                novoTamanho++;
            }
        }
        if (novoTamanho == qtd_elementos) {
            printf("Elemento %d nao encontrado.\n", elementos);
        } else {
            qtd_elementos = novoTamanho;
            printf("Todos os elementos %d foram removidos.\n", elementos);
        }
    }
    break;
            case 6: // Excluir por posicao
                printf("Digite a posicao: ");
                scanf("%d", &posicao);
                if (posicao < 0 || posicao >= qtd_elementos) {
                    printf("Posicao invalida.\n");
                } else {
                    int removido = vetor[posicao];
                    for (int i = posicao; i < qtd_elementos - 1; i++) {
                        vetor[i] = vetor[i + 1];
                    }
                    qtd_elementos--;
                    printf("Elemento %d removido da posicao %d\n", removido, posicao);
                }
                break;
 
            case 7: // Imprimir vetor
                if (qtd_elementos == 0) {
                    printf("Vetor vazio.\n");
                } else {
                    printf("Vetor: ");
                    for (int i = 0; i < qtd_elementos; i++) {
                        printf("%d ", vetor[i]);
                    }
                    printf("\n");
                }
                break;
 
            case 8: // Encerrar
                printf("Encerrando programa...\n");
                return 0;
 
            default:
                printf("Opcao invalida!\n");
        }
    }
 
    return 0;
}