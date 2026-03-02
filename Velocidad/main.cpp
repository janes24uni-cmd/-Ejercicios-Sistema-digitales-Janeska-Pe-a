#include <iostream>
using namespace std;

class Velocidad {
    
    private:
    
    double distancia; // distancia en km
    int tiempo; // tiempo en h
    
    public:
    
    Velocidad (double d, double t) {
        
        distancia = d ;
        tiempo = t; 
    }
    

    
    double calculoVelocidad () {
        
        return distancia / tiempo;
    }
    


};

int main()
{
    Velocidad c1(100,4.5);
    
   cout << "Velocidad de c1: " << c1.calculoVelocidad () << " km/s"<< endl;


    return 0;
}