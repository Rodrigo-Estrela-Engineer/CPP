#include <iostream>
using namespace std;

int main()
{
    int vetor[5]={};
    for(int i =0;i<6;i++)
    {
        cout << i << endl;
        vetor[i]=i*10;
        cout << "adicionando um elemento ao vetor: " << vetor[i] << endl;
    }
    return 0;
}