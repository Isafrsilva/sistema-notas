# 📚 Sistema de Notas v4.1

Sistema de gerenciamento de notas escolares desenvolvido em C++. Permite cadastrar alunos, registrar notas por disciplina, calcular médias e gerar relatórios com classificação de desempenho, com suporte a leitura e escrita em arquivo.

---

## 🚀 Funcionalidades

- Cadastro de até **20 alunos**
- Registro de notas em até **10 disciplinas** por aluno
- Cálculo automático de **média por aluno**
- Classificação de desempenho:
  - ✅ **Aprovado** — média ≥ 7,0
  - ⚠️ **Recuperação** — média entre 5,0 e 6,9
  - ❌ **Reprovado** — média < 5,0
- Exibição de **resumo geral** com contagem por categoria
- **Salvamento** do relatório em arquivo `.txt` com data e hora
- **Leitura** de relatório salvo anteriormente
- Menu **"Sobre o sistema"** com informações do desenvolvedor

---

## 🖥️ Requisitos

- Compilador C++ com suporte a C++11 ou superior (ex: `g++`, MinGW, MSVC)
- **Sistema operacional Windows** (uso de `windows.h` e `SetConsoleOutputCP` para suporte a UTF-8)

---

## ⚙️ Compilação e Execução

### Compilar com g++ (MinGW no Windows)

```bash
g++ -o sistema_notas main.cpp
```

### Executar

```bash
./sistema_notas
```

---

## 📋 Como Usar

Ao iniciar o programa, será exibido o menu principal:

```
===== SISTEMA DE NOTAS v4.1 =====
1 - Novo Relatorio
2 - Ver relatorio salvo
3 - Sobre o sistema
Escolha uma opcao:
```

### Opção 1 — Novo Relatório

1. Informe a **quantidade de alunos** (entre 1 e 20)
2. Digite o **nome de cada aluno**
3. Informe a **quantidade de disciplinas** (entre 1 e 10)
4. Digite as **notas** de cada aluno por disciplina (valores entre 1 e 10)
5. O sistema exibirá o relatório no console e salvará em `relatorio.txt`

### Opção 2 — Ver Relatório Salvo

Lê e exibe o conteúdo do arquivo `Relatorio.txt` gerado anteriormente.
Caso o arquivo não exista, uma mensagem de aviso será exibida.

### Opção 3 — Sobre o Sistema

Exibe informações sobre o sistema, incluindo versão e dados do desenvolvedor:

```
=== SOBRE O SISTEMA ===
Sistemas de notas v4.1
Desenvolvido por: Isa Ferreira da Silva
Turma: LOPAL 2026 - SENAI-SP
```

---

## 📁 Estrutura do Projeto

```
.
├── main.cpp          # Código-fonte principal
├── Relatorio.txt     # Arquivo gerado após novo relatório (criado em tempo de execução)
└── README.md         # Este arquivo
```

---

## 📄 Exemplo de Saída

```
===== SISTEMA DE NOTAS v4.1 =====
Quantidade de alunos (1 a 20): 3
Nome do Aluno 1: Joao Silva
Nome do Aluno 2: Maria Souza
Nome do Aluno 3: Carlos Lima
Quantidade de disciplinas (1 a 10): 3

====RELATORIO====
Data do relatorio: Wed Jun 03 10:00:00 2026

Joao Silva  - Media: 8.5 - Aprovado
Maria Souza - Media: 5.2 - Recuperacao
Carlos Lima - Media: 3.8 - Reprovado

Resumo: 1 aprovados, 1 em recuperacao, 1 reprovados

Relatorio salvo em relatorio.txt
```

---

## ⚠️ Observações

- O programa utiliza `SetConsoleOutputCP(65001)` para garantir a exibição correta de caracteres especiais (acentos) no terminal Windows.
- A leitura do relatório abre o arquivo `Relatorio.txt` (com R maiúsculo), enquanto a escrita salva como `relatorio.txt` (com r minúsculo). Certifique-se de que os nomes estão consistentes no seu ambiente para evitar erros de leitura.
- As notas devem estar no intervalo de **1 a 10**; valores fora desse intervalo serão rejeitados com nova solicitação.
- O loop de coleta de notas itera `qtdDisciplinas` vezes em vez de `qtdAlunos` — alunos além do número de disciplinas não terão notas registradas. Verificar para correção futura.

---

## 🛠️ Possíveis Melhorias Futuras

- Corrigir o loop de notas para iterar por `qtdAlunos` em vez de `qtdDisciplinas`
- Unificar o nome do arquivo de relatório (remover inconsistência `Relatorio.txt` vs `relatorio.txt`)
- Adicionar suporte multiplataforma (Linux/macOS)
- Permitir edição de notas após o cadastro
- Implementar ordenação dos alunos por média
- Interface com menus mais elaborados (ncurses ou similar)

---

## 👩‍💻 Autora

**Isa Ferreira da Silva** — Turma LOPAL 2026 — SENAI-SP
