# Armários Bitmask em C

Projeto desenvolvido como estudo de Laboratório de Programação em C.

O objetivo é implementar um sistema simples para gerenciar 8 armários usando apenas uma variável do tipo `unsigned char`.

Cada armário é representado por um bit:

- `0` significa armário livre;
- `1` significa armário ocupado.

## Objetivo do desafio

Criar um programa em C que permita:

1. Ocupar aleatoriamente um armário livre;
2. Liberar um armário escolhido pelo usuário;
3. Exibir quais armários estão livres e ocupados;
4. Encerrar o programa pelo menu.

## Restrição principal

O programa deve usar apenas uma variável `unsigned char` para controlar os 8 armários.

Não devem ser usados vetores para representar os armários.

## Conceitos usados

- `unsigned char`
- operadores bit a bit
- deslocamento de bits
- máscara de bits
- `rand()`
- `srand()`
- `do while`
- `switch case`
- funções em C
- `#define`
- `enum`

## Operações principais

### Testar se um armário está ocupado

```c
controle & (1 << posicao)
