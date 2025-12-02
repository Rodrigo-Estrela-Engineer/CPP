#include <iostream>
using namespace std;
int main()
{
    int matriz[3][3] = {};

    //[0] = primeira linha [0] = primeira coluna
    matriz[0][0]=11;
    matriz[0][1]=12;
    matriz[0][2]=13;
    //[1] = segunda linha [0] = primeira coluna
    matriz[1][0]=21;
    matriz[1][1]=22;
    matriz[1][2]=23;
    // [2] = terceira linha [0] = primeira coluna
    matriz[2][0]=31;
    matriz[2][1]=32;
    matriz[2][2]=33;
    for(int i =0;i<3;i++)
    {
        for(int j = 0 ; j <3; j++)
        {
                cout << matriz[i][j] << " "; 
        }
        cout << endl;
    }
    return 0;
}