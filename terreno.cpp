// CASO 3: Area de un terreno con GEOMETRIA COMPUTACIONAL
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

struct Punto{
    double x, y;                      // una esquina del terreno
};

double producto_cruz(Punto A, Punto B){
    return (A.x * B.y) - (A.y * B.x);
}

double area(vector<Punto> poligono){
    int n = poligono.size();
    double suma = 0;
    for(int i = 0; i < n; i++){
        int siguiente = i + 1;
        if(siguiente == n) siguiente = 0;   // despues de la ultima viene la primera
        suma += producto_cruz(poligono[i], poligono[siguiente]);
    }
    return fabs(suma) / 2;            // sin signo y a la mitad
}

int main(){
    int n;
    cout << "Cantidad de esquinas: ";
    cin >> n;
    if(n < 3){
        cout << "Se necesitan al menos 3 esquinas" << endl;
        return 0;
    }
    vector<Punto> poligono(n);
    cout << "Ingrese x y de cada esquina, en orden:" << endl;
    for(int i = 0; i < n; i++) cin >> poligono[i].x >> poligono[i].y;

    cout << "Area: " << area(poligono) << endl;
    return 0;
}
