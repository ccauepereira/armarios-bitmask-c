
---

## `docs/explicacao-bitmask.md`

```markdown
# Explicação do Desafio

## Ideia principal

O desafio usa uma técnica chamada bitmask.

Bitmask é uma forma de usar os bits de uma variável para representar vários estados ao mesmo tempo.

Neste programa, usamos:

//unsigned char controle = 0;

Um unsigned char possui 8 bits. Como o desafio possui 8 armários, cada bit representa um armário.

Estado inicial

No começo, todos os armários estão livres:

00000000

Cada posição representa um armário:

bit:      7 6 5 4 3 2 1 0
armário: 7 6 5 4 3 2 1 0

Se o armário 2 estiver ocupado, o estado fica:

00000100

Porque o bit 2 foi ligado.

Criando uma máscara

Para acessar um armário específico, usamos uma máscara.

A máscara é criada com deslocamento de bits:

1 << posicao

Exemplo para o armário 2:

1 << 2

Resultado em binário:

00000100

Essa máscara permite testar, ocupar ou liberar o armário 2.

Testar se um armário está ocupado

Para verificar se um armário está ocupado, usamos o operador AND bit a bit:

controle & (1 << posicao)

Se o resultado for zero, o armário está livre.

Se o resultado for diferente de zero, o armário está ocupado.

Exemplo:

controle = 00000100
máscara  = 00000100


AND:
00000100
&
00000100
=
00000100

Como o resultado é diferente de zero, o armário está ocupado.

Ocupar um armário

Para ocupar um armário, usamos o operador OR bit a bit:

controle = controle | (1 << posicao);

O OR liga o bit escolhido.

Exemplo ocupando o armário 2:

controle = 00000000
máscara  = 00000100


OR:
00000000
|
00000100
=
00000100

Agora o armário 2 está ocupado.

Liberar um armário

Para liberar um armário, usamos AND com a máscara invertida:

controle = controle & ~(1 << posicao);

Exemplo liberando o armário 2:

controle = 00000100
máscara  = 00000100
~máscara = 11111011


AND:
00000100
&
11111011
=
00000000

Agora o armário 2 está livre.

Verificar se todos estão ocupados

Se todos os bits estiverem ligados, o valor será:

11111111

Em hexadecimal, isso é:

0xFF

Por isso podemos usar:

#define TODOS_OCUPADOS 0xFF

E testar:

if(controle == TODOS_OCUPADOS)
Resumo das operações
&   testa se um bit está ligado
|   liga um bit
~   inverte os bits
<<  desloca um bit para a esquerda
Resumo do desafio

O programa controla 8 armários usando apenas uma variável unsigned char.

Cada bit representa um armário.

0 = livre
1 = ocupado

Para testar um armário, usa AND.

Para ocupar um armário, usa OR.

Para liberar um armário, usa AND com a máscara invertida.

Essa técnica economiza memória e mostra como C pode trabalhar diretamente com bits.
