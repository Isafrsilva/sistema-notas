#include <iostream>
#include <string>
using namespace std;

int main () {

// Entrada (declarar variaveis)
string nomes[20];
int qtdAlunos; 
float notas[20][10];
float media[20];
int qntDisciplinas; 

//Procesamento
cout << "==== SISTEMA DE NOTAS v4.0 ====" << endl; 

do{
    cout << "Quantidade de alunos (1-20): ";
    cin >> qtdAlunos;
} while (qtdAlunos < 1 || qtdAlunos > 20); 

cin.ignore(); 

for (int i = 0; i < qtdAlunos; i++){
    cout << "Nome do aluno: " << i + 1 << ": ";
    getline( cin, nomes[i]);
}

do {
    cout << "\nQuantidade de disciplinas (1 a 10): " << endl; 
    cin >> qntDisciplinas; 
} while ( qntDisciplinas < 1 ||  qntDisciplinas > 10);

for (int i = 0; i < qtdAlunos; i++){
    cout << "\nNotas de " << nomes[i] << ":" << endl;
    float soma = 0;
    for (int j = 0; j <  qntDisciplinas; j++) {
        do{
            cout << "Disciplina "<< j + 1 << "(1 a 10): "; 
            cin >> notas[i][j];
        } while ( notas[i][j] < 1 || notas[i][j] > 10 );
        soma +=  notas[i][j];
    }
     media[i] = soma / qntDisciplinas;
}
//saída
cout << "\nAlunos cadastrados:" << endl; 
for (int i = 0; i < qtdAlunos; i++)
{
    cout << "  " << i + 1 << ". " << nomes[i] << endl;  
}

    return 0; 
}