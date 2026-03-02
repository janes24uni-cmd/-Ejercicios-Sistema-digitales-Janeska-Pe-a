#include <iostream>
using namespace std;

class Circulo {
    
    private:
    
    double radio;
    
    public:
    
    Circulo (double r) {
        
        radio = r ;
    }
    

    
    double calculoArea () {
        
        return 3.14 * radio * radio;
    }
    
    double calculoCircunferencia () {
        
        return 2 * 3.14 * radio;
    }
    

};

int main()
{
    Circulo calculoCirculo(50);
    
   cout << "Area: " << calculoCirculo.calculoArea () << endl; 
   cout << "circunferencia: " << calculoCirculo.calculoCircunferencia () << endl;

    return 0;
}