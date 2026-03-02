#include <iostream>
using namespace std;

class InteresSimple {
    
    private:
    
    double capital;
    double tasa; // en porcentaje 
    int tiempo; // en tiempo mensual

    
    public:
    
    InteresSimple (double c, double ta, double ti) {
        
        capital = c;
        tasa = ta;
        tiempo = ti; 
    }
    

    
    double calculoInteres () {
        
        return capital * (tasa / 100.0) *  tiempo;
    }
    
    

};

int main()
{
    InteresSimple janeska(100, 50, 10);
    
   cout << "interes de janeska: " << janeska.calculoInteres () <<"$"<< endl;


    return 0;
}