#include <iostream>
#include <vector>

using namespace std;

void mezclar(vector<int>& arreglo, int inicio, int mitad, int fin) {
    vector<int> temporal;
    temporal.reserve(fin - inicio + 1);

    int i = inicio;
    int j = mitad + 1;

    while (i <= mitad && j <= fin) {
        if (arreglo[i] <= arreglo[j]) {
            temporal.push_back(arreglo[i]);
            i++;
        } else {
            temporal.push_back(arreglo[j]);
            j++;
        }
    }

    while (i <= mitad) {
        temporal.push_back(arreglo[i]);
        i++;
    }

    while (j <= fin) {
        temporal.push_back(arreglo[j]);
        j++;
    }

    for (size_t k = 0; k < temporal.size(); k++) {
        arreglo[inicio + k] = temporal[k];
    }
}

void mergeSort(vector<int>& arreglo, int inicio, int fin) {
    if (inicio >= fin) {
        return;
    }

    int mitad = inicio + (fin - inicio) / 2;

    mergeSort(arreglo, inicio, mitad);
    mergeSort(arreglo, mitad + 1, fin);

    mezclar(arreglo, inicio, mitad, fin);
}

int main() {
    vector<int> numeros = {8, 3, 5, 4, 7, 6, 1, 2};

    if (!numeros.empty()) {
        mergeSort(numeros, 0, static_cast<int>(numeros.size()) - 1);
    }

    for (int numero : numeros) {
        cout << numero << " ";
    }

    return 0;
}



