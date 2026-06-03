#include <iostream>
#include <string>
#include <fstream>
#include <windows.h>
using namespace std;

int main()
{
    SetConsoleOutputCP(65001);

    // Entrada (declarar variaveis)
    string nomes[20];
    int qtdAlunos;
    float notas[20][10];
    float media[20];
    int qntDisciplinas;
    int opcaoInicial;

    // Procesamento
    // LEITURA DE ALUNOS (Commit 1)
    cout << "==== SISTEMA DE NOTAS v4.1 ====" << endl;
    cout << "1 - Novo relatório" << endl;
    cout << "2 - Ver relatório" << endl;
    cout << "3 - Sobre o sistema " << endl;
    cout << "Escolher uma opção: " << endl;
    cin >> opcaoInicial;

    do
    {
        // Leitura de arquivo
        if (opcaoInicial == 2)
        {
            ifstream leitura("relatório.txt");
            if (leitura.is_open())
            {
                string linha;
                cout << "\n";
                while (getline(leitura, linha))
                {
                    cout << linha << endl;
                }
                leitura.close();
            }
            else
            {
                cout << "Nenhum relatório encontrado." << endl;
            }
        }

        if (opcaoInicial == 3)
        {
            cout << "=== SOBRE (SISTEMA) ===" << endl;
            cout << "Sistema de Notas v4.1" << endl;
            cout << "Desenvolvido por:  Isa Ferreira da Silva" << endl;
            cout << "Turma: LOPAL 2026 - SENAI-SP" << endl;
            cout << endl;
             return 0;
             }
    } while (opcaoInicial != 1);
  
    do
    {
        cout << "Quantidade de alunos (1-20): ";
        cin >> qtdAlunos;
    } while (qtdAlunos < 1 || qtdAlunos > 20);

    cin.ignore();

    for (int i = 0; i < qtdAlunos; i++)
    {
        cout << "Nome do aluno: " << i + 1 << ": ";
        getline(cin, nomes[i]);
    }

    // Notas e médias
    do
    {
        cout << "\nQuantidade de disciplinas (1 a 10): " << endl;
        cin >> qntDisciplinas;
    } while (qntDisciplinas < 1 || qntDisciplinas > 10);

    for (int i = 0; i < qtdAlunos; i++)
    {
        cout << "\nNotas de " << nomes[i] << ":" << endl;
        float soma = 0;
        for (int j = 0; j < qntDisciplinas; j++)
        {
            do
            {
                cout << "Disciplina " << j + 1 << "(1 a 10): ";
                cin >> notas[i][j];
            } while (notas[i][j] < 1 || notas[i][j] > 10);
            soma += notas[i][j];
        }
        media[i] = soma / qntDisciplinas;
    }
    // saída
    cout << "\nAlunos cadastrados:" << endl;
    for (int i = 0; i < qtdAlunos; i++)
    {
        cout << "  " << i + 1 << ". " << nomes[i] << endl;
    }

    // Classificação e relatório

    cout << "\n==== RELATÓRIO ====" << endl;

    int aprovados = 0, recuperação = 0, reprovados = 0;

    for (int i = 0; i < qtdAlunos; i++)
    {
        cout << nomes[i] << " - Média: " << media[i] << " - ";
        if (media[i] >= 7)
        {
            cout << "Aprovados" << endl;
            aprovados++;
        }
        else if (media[i] >= 5)
        {
            cout << "Recuperação" << endl;
            recuperação++;
        }
        else
        {
            cout << "Reprovado" << endl;
            reprovados++;
        }
    }
    cout << "\nResumo: " << aprovados << "Aprovados, " << recuperação << "Recuperação, " << reprovados << "reprovados.";

    // Salvar em arquivo

    ofstream arquivo("relatorio.txt");

    if (arquivo.is_open())
    {
        arquivo << "=== RELATORIO ===" << endl;
        for (int i = 0; i < qtdAlunos; i++)
        {
            arquivo << nomes[i] << " - Média:" << media[i] << " - ";
            if (media[i] >= 7)
            {
                arquivo << "Aprovado" << endl;
            }
            else if (media[i] >= 5)
            {
                arquivo << "Recuperação" << endl;
            }
            else
            {
                arquivo << "Reprovado" << endl;
            }
        }
        arquivo << "\nResumo: " << aprovados << " aprovados, " << recuperação << "em recuperação" << reprovados << "reprovados" << endl;

        arquivo.close();
        cout << "\nRelatório salvo em relatorio.txt" << endl;
    }
    else
    {
        cout << "Erro ao criar arquivo." << endl;
    }

    return 0;
}