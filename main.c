//Arrays e Strings


#include <stdio.h>


Armazenando 5 idades e exibindo na tela

 #include 
int main() {
 int idades[5] = {12, 15, 19, 22, 30};
 printf("Idades armazenadas:\n");
 for (int i = 0; i < 5; i++) {
 printf("Idade %d: %d anos\n", i, idades[i]);
 }
 return 0;
 }


---------------------------------------
 Localizando índice
 #include <stdio.h>
 int main() {
 char nome[] = "Maria";
 Olá ³ ['O', 'l', 'á', '\0']
 Cada letra armazenada 
separadamente
 printf("Nome: %s\n", 
nome);
 printf("Primeira letra: 
%c\n", nome[0]);
 }
--------------------------------------
Exemplo da bala

 #include 
int main() {
 float precos[4] = {1.50, 2.00, 0.75, 3.25};
 char nome[] = "BALA AZEDA";
 printf("Nome da bala: %s\n", nome);
 printf("Preco da primeira bala: %.2f\n", precos[0]);
 printf("Preco da terceira bala: %.2f\n", precos[2]);
 return 0;
 }

--------------------------------------
Somando elementos

#include 
int main() {
 int valores[4] = {3, 5, 2, 7};
 int soma = 0;
 for (int i = 0; i < 4; i++) {
 soma += valores[i];
 }
 printf("Soma dos valores: %d\n", soma);
 return 0;
 
}