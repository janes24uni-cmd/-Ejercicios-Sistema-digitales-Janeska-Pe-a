#include <iostream>
using namespace std;

class ConversorTemperatura {
    
    private:
    
    double celsius;

    
    public:
    
    ConversorTemperatura (double c) {
        
        celsius = c ;

    }
    
    double obtenerFahrenheit () {
        
        return (celsius * 1.8) + 32;
    }
    
    double obtenerKelvin () {
        
        return celsius + 273.15;
    }

};

int main()
{
    ConversorTemperatura miMedicion(100);
  
   cout << "celsius a fahrenheit: " << miMedicion.obtenerFahrenheit () << " °F"<< endl;
   cout << "celsius a kelvin: " << miMedicion.obtenerKelvin () << " K"<< endl;


    return 0;
}