#include <iostream>
#include <cstddef>
using namespace std;

int main()
{
    int variavel = 20;
    int* ponteiro = &variavel;
    cout << "Valor da variavel: " << variavel << endl;
    cout << "Valor armazenado no ponteiro ( endereço de memória do primeiro byte da variavel ): " << ponteiro << endl; // o ponteiro armazena o endereço do primeiro byte da variavel
    cout << "Valor apontado pelo ponteiro: " << *ponteiro << endl;

    cout << "alterando o valor da variavel atraves do ponteiro..." << endl;
    *ponteiro = 30;
    cout << "Novo valor da variavel: " << variavel << endl;

    //Quando criamos o ponteiro ele aloca um endereço de memoria aleatorio.   
    //Para que isso nao atrapalhe o codigo podemos usar a biblioteca cstddef e inicializar o ponteiro com um valor nulo ou retirar qualquer tipo de valor

    cout << "Retirando o endereço de memória da variavel diretamente..." << endl;

    ponteiro = nullptr; // ou ponteiro = NULL; ou ponteiro;
    cout << "Valor do ponteiro apos retirar o endereço de memória: " << &ponteiro << endl;
    cout << "Endereço de memória do ponteiro: " << *ponteiro << endl;

}