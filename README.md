# Sistema de Gerenciamento de Atletas (CRUD em C++)

## O que é
Aplicação de linha de comando (CLI) desenvolvida em **C++** como projeto prático da disciplina de Introdução aos Algoritmos / Programação. O sistema realiza a leitura, manipulação em memória e persistência de dados de jogadores de futebol a partir de uma base em formato `.csv`.

O projeto foi construído sem o uso de bibliotecas de coleções prontas (como `std::vector`), aplicando manualmente conceitos fundamentais de estrutura de dados e gerenciamento de memória.

### Funcionalidades
* **Leitura e Persistência de Dados:** Importa registros iniciais do arquivo `banco_atletas.csv` e exporta a base atualizada para arquivo de texto estruturado.
* **Alocação Dinâmica de Memória:** Redimensionamento automático do vetor de registros (`new` / `delete[]`) conforme novos atletas são inseridos.
* **Listagem Flexível:** Exibe todos os registros cadastrados ou apenas um intervalo específico definido pelo usuário.
* **Busca Binária Otimizada:** Pesquisa rápida de atletas por **ID** ou **número de gols** (ordenando previamente os dados para garantir a eficiência da busca).
* **Ordenação Customizada:** Organização dos dados por **Nome**, **Ano de Nascimento** ou **Número de Gols** utilizando algoritmos clássicos (*Insertion Sort* e *Selection Sort*).
* **Inserção e Remoção (CRUD):** Cadastro de novos jogadores e exclusão de registros por ID com reorganização do vetor em memória.

---

## Demonstração
![Terminal do Sistema em Execução](<img width="1918" height="1028" alt="Projeto Rodando" src="https://github.com/user-attachments/assets/5a5fb794-112d-425b-a310-404854a845a4" />)

---

## Tecnologias e Conceitos Aplicados
* **Linguagem:** C++ (Padrão C++11 ou superior)
* **Bibliotecas:** `<iostream>` e `<fstream>`
* **Estruturas e Algoritmos:** `Structs`, Ponteiros e Alocação Dinâmica, Manipulação de Arquivos CSV, Busca Binária (*Binary Search*), *Insertion Sort* e *Selection Sort*.

---

## Como Executar

### Pré-requisitos
* Um compilador C++ instalado (como **GCC / g++**, **MinGW** ou uma IDE como Code::Blocks / VS Code).
* O arquivo **`banco_atletas.csv`** deve estar no mesmo diretório do executável.

### Passo a passo
1. Clone este repositório ou baixe os arquivos em ZIP:
   ```bash
   git clone [https://github.com/juanribeirof-dev-/gerenciador-atletas-cpp.git](https://github.com/juanribeirof-dev-/gerenciador-atletas-cpp.git)
