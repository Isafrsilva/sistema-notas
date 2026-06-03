# 📚 Sistema de Notas v4.1
Sistema de gerenciamento de notas escolares desenvolvido em (C++). Permite cadastrar alunos, registrar notas por disciplina, calcular médias, classificar alunos e salvar/ler relatórios em arquivos de texto.

# ✨ Funcionalidades
Cadastro de até (20 alunos)
Registro de notas em até (5 disciplinas) por aluno
Cálculo automático da média de cada aluno
Validação de nome em branco
Exibição da (maior) e da (menor média)
Relatório de alunos reprovados salvo em reprovados.txt
Salvamento de relatório em relatorio.txt
Leitura de relatórios salvos
Informações sobre o sistema

# 📊 Classificação por desempenho
✅ Aprovado     — média ≥ 7,0
⚠️ Recuperação  — média entre 5,0 e 6,9
❌ Reprovado    — média < 5,0

# 📋 Resumo Geral
O sistema exibe:

Quantidade de aprovados
Quantidade de alunos em recuperação
Quantidade de reprovados
Aluno com maior média
Aluno com menor média

# 💻 Pré-requisitos
Compilador C++ compatível com C++11 ou superior (g++, clang++, etc.)

# 🚀 Como compilar e executar

# Compilar

bash
g++ -o sistema_notas main.cpp

# Executar

bash
./sistema_notas


No Windows, utilize:

bash
sistema_notas.exe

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

# Opção 1 — Novo Relatório
Informe a quantidade de alunos (1 a 20)
Digite o nome de cada aluno
Informe a quantidade de disciplinas (1 a 5)
Digite as notas (1 a 10)
O sistema calcula as médias automaticamente
O relatório é exibido e salvo em arquivo

# Opção 2 — Ver relatório salvo
Exibe o conteúdo de relatorio.txt, caso ele exista.

# Opção 3 — Sobre o sistema
Exibe informações sobre o sistema, desenvolvedor e turma.

# Opção 4 — Relatório de reprovados
Gera o arquivo reprovados.txt contendo os alunos com média inferior a 5,0.

# 📁 Estrutura do projeto
.
├── main.cpp
├── relatorio.txt
├── reprovados.txt
└── README.md

# 📌 Observações
- O programa utiliza `SetConsoleOutputCP(65001)` para garantir a exibição correta de caracteres especiais (acentos) no terminal Windows.
- A leitura do relatório abre o arquivo `Relatorio.txt` (com R maiúsculo), enquanto a escrita salva como `relatorio.txt` (com r minúsculo). Certifique-se de que os nomes estão consistentes no seu ambiente para evitar erros de leitura.
- As notas devem estar no intervalo de **1 a 10**; valores fora desse intervalo serão rejeitados com nova solicitação.
- O loop de coleta de notas itera `qtdDisciplinas` vezes em vez de `qtdAlunos` — alunos além do número de disciplinas não terão notas registradas. Verificar para correção futura.

# 🤝 Contribuindo
Contribuições são bem-vindas. Sinta-se à vontade para abrir uma issue ou enviar um pull request.

## 👩‍💻 Autora

**Isa Ferreira da Silva** — Turma LOPAL 2026 — SENAI-SP
