#include <iostream>
using namespace std;
class saudacao{
    private:
        // declarações de variaveis privadas
        string nome;
        int idade;
        //Criando metodo privado
        void metodoPrivado()
        {
            cout << "Metodo privado chamado!" << endl;
        };
       
    public:
    saudacao(string nome, int idade) // contrutor
    {
        this->nome = nome;
        this->idade=idade;
    }
        void ola()
        {
            cout << "Olá " << nome <<  endl;
            cout << "voce tem " << idade << endl;
            cout << "Chamando o metodo privado dentro de um metodo publico..." << endl;
            metodoPrivado(); 
        }
};
int main()
{
    saudacao minhaClass("Rodrigo", 18);
    minhaClass.ola();
    // minhaClass.metodoPrivado(); // erro de compilação, pois o metodo é privado
    return 0; 
}