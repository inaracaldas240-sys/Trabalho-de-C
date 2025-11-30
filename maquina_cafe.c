#include <stdio.h>

int main() {
    // Variaveis
    int opcao_cafe;
    int acucar_desejado;
    int acucar_atual = 0;

    printf(">> BEM-VINDO(A) A C-COFFEE MACHINE <<\n\n");
    
    // 1. SEQUÊNCIA: Executados em ordem (do topo para baixo)
    printf("--- MENU ---\n");
    printf("1. Expresso Simples\n");
    printf("2. Latte\n");
    printf("3. Capuccino\n");
    printf("Digite sua opcao (1, 2 ou 3): ");

    scanf("%d", &opcao_cafe); 
    
    printf("\nQuantas colheres de acucar voce deseja (Maximo 5)? ");
    scanf("%d", &acucar_desejado);

    printf("\n--- Processando Pedido ---\n");
    
    // 2. CONDICIONAL: Tomada de Decisão (if / else if / else)

    if (opcao_cafe == 1) {
        printf("[CONDICIONAL]: Expresso selecionado. O sabor sera Intenso.\n");
    } else if (opcao_cafe == 2) {
        printf("[CONDICIONAL]: Latte selecionado. O sabor sera Cremoso.\n");
    } else if (opcao_cafe == 3) {
        printf("[CONDICIONAL]: Capuccino selecionado. O sabor sera Doce.\n");
    } else {
        printf("[CONDICIONAL]: ERRO! Opcao invalida. Preparando Agua Quente.\n");
        return 1; // Encerra o programa se a opcao for invalida
    }
    
    printf("\nIniciando preparo...\n");

    // 3. REPETIÇÃO: Loop (while)
    
    if (acucar_desejado > 5) {
        acucar_desejado = 5;
        printf("Limite de acucar excedido. Adicionando o maximo (5).\n");
    }
    
    printf("Adicionando acucar...\n");

    while (acucar_atual < acucar_desejado) {
        printf("  -> Colher #%d adicionada.\n", acucar_atual + 1);
        acucar_atual++;
    }
    
    printf("\nSeu pedido esta pronto!\n");
    printf("Desfrute do seu cafe com %d colher(es) de acucar!\n", acucar_atual);
    
    return 0;
}