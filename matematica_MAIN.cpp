#include "matematica.h"
#include <iostream>
using namespace std;

int main(void) {
	
	// Dichiarazione:
	int a=10, b=-5;
	
	// Output con funzioni:
	cout << "\033[1;93m" << "Addizione: " << add(a,b) << "\033[0m" <<endl;
	cout << "\033[1;93m" << "Sottrazione: " << subtract(a,b) << "\033[0m" << endl;
	cout << "\033[1;93m" << "Moltiplicazione: " << multiply(a,b) << "\033[0m" << endl;
	cout << "\033[1;93m" << "Divisione: " << divide(a,b) << "\033[0m" << endl;
	cout << "\033[1;94m" << "Radice Quadrata: " << root(a) << "\033[0m" << endl;
	cout << "\033[1;91m" << "Valore Assoluto del primo numero: " << absolute_I(a) << "\033[0m" << endl;
	cout << "\033[1;91m" << "Valore Assoluto del secondo numero: " << absolute_II(b) << "\033[0m" << endl;
	cout << "\033[1;96m" << "Minimo: " << min(a,b) << "\033[0m" << endl;
	cout << "\033[1;96m" << "Massimo: " << max(a,b) << "\033[0m" << endl;
	
	
	
	// Controllo:
	return 0;
	
}
