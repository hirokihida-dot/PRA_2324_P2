template <typename T>
#include <vector>
#include <iostream>

int BusquedaBinaria(int x, const std::vector<int>& valores, int ini, int fin) {
 	if ini > fin{
		std::cout << "no se encuentra";
    }
    int medio = (ini + fin) / 2;
    if (valores[medio] == x) {
        return medio;
    } else if (valores[medio] > x) {
        return BusquedaBinaria(x, valores, ini, medio - 1,);
    	}	 else {
        		return BusquedaBinaria(x, valores, medio + 1, fin);
    }
 }

