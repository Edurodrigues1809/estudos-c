# Estudos em C

Repositório de estudos da linguagem C.

## Estrutura

- `01-basico`: sintaxe, tipos, controle de fluxo, funções
- `02-ponteiros`: ponteiros, aritmética de ponteiros, strings
- `03-memoria`: malloc, free, valgrind
- `04-estruturas`: structs, listas, pilhas, filas, árvores
- `05-arquivos`: leitura e escrita de arquivos
- `06-projetos`: projetos maiores
- `exercicios`: listas de exercícios

## Compilar

Um arquivo:

    gcc -Wall -Wextra -std=c11 01-basico/ola_mundo.c -o ola_mundo.exe

Tudo (requer make):

    make

## Ferramentas (Windows)

- Compilador: MinGW-w64 ou MSYS2 (gcc)
- Editor: VS Code com a extensão C/C++
