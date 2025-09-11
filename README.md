# Batalha Naval - Projeto Prático

## Sobre o Projeto

Este projeto consiste em uma versão simplificada e evolutiva do clássico jogo Batalha Naval, desenvolvido em linguagem C. O objetivo é aplicar conceitos fundamentais de programação, como vetores, matrizes, loops aninhados e condicionais, para modelar e manipular o tabuleiro do jogo e suas mecânicas especiais.

O desenvolvimento foi dividido em três módulos, cada um com desafios e recursos crescentes:

---

## Módulo Novato
- **Descrição:** Representação do tabuleiro usando um vetor (array 1D).
- **Funcionalidade:** Posicionamento de um navio simples e exibição do tabuleiro.
- **Recursos utilizados:**
  - Vetores
  - Laço `for`
  - Condicional `if`
  - Impressão com `printf`

---

## Módulo Aventureiro
- **Descrição:** Tabuleiro representado por uma matriz (array 2D).
- **Funcionalidade:** Posicionamento de navios horizontal, vertical e diagonal, além da exibição do tabuleiro.
- **Recursos utilizados:**
  - Matrizes
  - Laços aninhados `for`
  - Condicional `if`
  - Impressão com `printf`

---

## Módulo Mestre
- **Descrição:** Implementação de habilidades especiais que afetam áreas do tabuleiro (cone, cruz, octaedro).
- **Funcionalidade:** Funções para aplicar áreas de efeito, uso de condicionais e loops aninhados para manipulação avançada do tabuleiro.
- **Recursos utilizados:**
  - Matrizes
  - Funções
  - Laços aninhados `for`
  - Condicionais `if`
  - Operador de distância Manhattan
  - Impressão com `printf`
  - Inclusão de bibliotecas (`stdio.h`, `stdlib.h`)

---

## Resultado

Cada módulo gera um tabuleiro visualizado no terminal, mostrando navios e áreas de efeito das habilidades especiais. Os executáveis estão organizados no diretório `bin` para facilitar a execução separada de cada etapa do projeto.

Exemplo de saída do módulo Mestre:
```
N ~ X ~ ~ ~ ~ O O O 
~ N X ~ ~ ~ O O O O 
~ N X N N ~ ~ O O O 
~ ~ X ~ ~ ~ ~ ~ O ~ 
~ ~ X ~ C ~ ~ ~ ~ ~ 
~ ~ X C C C ~ N ~ ~ 
~ ~ X C C C C N ~ ~ 
X X X X X X X X X X 
~ ~ X ~ ~ ~ ~ ~ ~ ~ 
~ ~ X ~ ~ ~ ~ ~ ~ ~ 
```

- `N`: Navio
- `~`: Água
- `C`: Cone
- `X`: Cruz
- `O`: Octaedro

---

## Como Executar

1. Compile os arquivos fonte (se necessário):
   ```sh
   gcc modulo_novato.c -o bin/modulo_novato
   gcc modulo_aventureiro.c -o bin/modulo_aventureiro
   gcc modulo_mestre.c -o bin/modulo_mestre
   ```
2. Execute cada módulo separadamente:
   ```sh
   ./bin/modulo_novato
   ./bin/modulo_aventureiro
   ./bin/modulo_mestre
   ```

---

## Aluna

- **Nome:** Talita Magri Soares
- **Curso:** Sistemas para Internet
- **Período:** 2025.2
- **Disciplina:** Introdução à Programação de Computadores

---

## Observações

Este projeto demonstra o uso prático de estruturas de dados e lógica de programação em C, sendo uma excelente base para desafios mais avançados em desenvolvimento de jogos e sistemas interativos.
