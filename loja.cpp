#include <iostream>
using namespace std;

int main() 
{
    float valorDeCompra;
    cout << "Insira o valor de compra do produto: ";
    cin >> valorDeCompra;
    
    if (valorDeCompra <= 100.0)
    {
      valorDeCompra += 15.0;
      cout << "O valor do produto é de: R$ " << valorDeCompra;
    }
  
    else
    {
      cout << "O produto possui frete grátis!";
    }
    
}