# xorSystem
Simula um computador virtual com sistemas proprios.

# v0.3.0
Implementa um novo componente. Decoder

Permite decodificar o valor passo e interpretar o sinal

disponibiliza uma unica função:

1. decode
que permite a decodificação.

# v0.2.0

Implementa um novo componente. Registradores

Ela permite o armazenamento de informações

ela oferece esses registradores:

1. BaseRegister
2. FlagRegister
3. InstructionRegister
4. ProgramCounter

## BaseRegister
Registrador generico

### Funções

1. ***get***

Permite obter o valor armazenado

2. ***set***

Permite alterar o valor

## FlagRegister

Armazena flags, tem espaço para 8 flags diferentes, atualmente só uma é usada.

Alem disso, disponibiliza um enum das flags registradas para facilitar a localização.

### Funções

***get***
Obtem as flags em bayt

***get(i)***
Devolve a flag especifica

***set***
define o valor de uma flag


## InstructionRegister

Armazena a instrução atual. Usa endereço

### Funções

***getOperand***
Retorna o operando

***getOpcode***
Retornoa o opcode

***setOpcode***
Define um opcode

***setOperand***
Define um operando	

***set***
Define operand e opcode


## ProgramCounter

A proxima instrução a ser executada

### Funções

***get***
retorna o endereço da proxima instrução

***set***
define a proxima instrução


# v0.1.0

Implementei uma classe chamada ALU, ela permite fazermos contas matemáticas com os bte e bayt.

Ela oferece:
1. Soma
2. Subtração
3. Multiplicação
4. Divisão

Esta versão também incorporou algumas adições a Bayt e Bte.

## Bte

A classe bte sofreu algumas alterações, sendo elas a principal uma nova função.

Essa função permite a modificação direta do valor do bte.

## Bayt

A classe bayt foi a mais afetada por mudanças, foram adicionadas 5 novas funções e um construtor novo.

#### Funções

1. ***set***
>Define um estado direto no bte
2. ***shiftLeft***
>Move todos os bte para a esquerda
3. ***shiftRight***
>Move todos os bte para a direita
4. ***size***
>Retorna o tamanho do bayt (retorna a quantidade de valores)
5. ***getBte***
>Retorna um bte específico
#### Construtores

1. Bayt(int extra)
>Permite criar um bayt com bte extra

## ALU

Essa classe é responsável por contas aritméticas, ela permite resolver problemas matemáticos por meio de bte

Ela segue com 4 funções

#### Funções

1. add
>Implementa adição
2. sub
>Implementa subtração
3. div
>Implementa divisão
4. mul
>Implementa multiplicação

## Avisos

1. Ainda não é usado número negativo e não há suporte para isso.
>Futuramente pretendo implementar algo assim.
2. Todas as contas de ALU precisam dos 2 bayt serem do mesmo tamanho.
