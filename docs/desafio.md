# Desafio — Gerenciador de Armários com Bitmask em C

## Enunciado

Uma escola possui 8 armários disponíveis para uso dos alunos. Cada armário pode estar em apenas um de dois estados:

- livre;
- ocupado.

O objetivo do programa é criar um sistema em C capaz de controlar o estado desses 8 armários utilizando apenas uma variável do tipo `unsigned char`.

Como um `unsigned char` possui 8 bits, cada bit será usado para representar um armário.

## Representação

Cada bit representa um armário:

bit:      7 6 5 4 3 2 1 0
armário: 7 6 5 4 3 2 1 0

O valor do bit indica o estado do armário:

0 = livre
1 = ocupado

No início do programa, todos os armários devem estar livres:

00000000
Funcionalidades obrigatórias

O programa deve apresentar um menu com as seguintes opções:

1 - Ocupar armário
2 - Liberar armário
3 - Sair
Opção 1 — Ocupar armário

Ao escolher essa opção, o programa deve sortear aleatoriamente um armário livre e ocupá-lo.

Caso todos os armários estejam ocupados, o programa deve informar que não há armários livres.

Opção 2 — Liberar armário

Ao escolher essa opção, o usuário deve informar o número do armário que deseja liberar.

O programa deve verificar:

se o número informado está entre 0 e 7;
se o armário está realmente ocupado.

Se o armário estiver ocupado, ele deve ser liberado.

Caso contrário, uma mensagem de erro deve ser exibida.

Opção 3 — Sair

Encerra o programa.

Restrições
Não usar vetor para representar os armários.
Usar apenas uma variável unsigned char para controlar os 8 armários.
Usar operadores bit a bit.
Usar rand() para sortear um armário livre.
Usar do while e switch case para o menu.
Conceitos utilizados
unsigned char
operadores bit a bit
máscara de bits
deslocamento de bits
rand()
srand()
do while
switch case
#define
enum
