#include <iostream>
#include <string>
using namespace std;

int main() {
    string nome = "joao";
    int idade = 20;
    string curso = "Engenharia de Software";
    string universidade = "Unibrasil";
    char nome2 = 'J';
    universidade = universidade + nome2;
    int numero = 10;
    int numero2 = 2;
    float numero3 = 3.400;

    

    cout << "nome: " << nome << endl;
    cout << "idade: " << idade << endl;
    cout << "curso: " << curso << endl;
    cout << "universidade: " << universidade << endl;
    cout << "nome2: " << nome2 << endl;
    numero *= numero2;
    cout << "numero: " << numero << endl;
    numero += numero2;
    cout << "numero: " << numero << endl;
    numero %= numero2;
    cout << "numero: " << numero << endl;

    return 0;
}