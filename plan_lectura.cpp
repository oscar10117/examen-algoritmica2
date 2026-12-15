// CASO 2: Plan de lectura con BUSQUEDA BINARIA EN LA RESPUESTA
#include <iostream>
#include <vector>
using namespace std;

vector<int> capitulos;   // paginas de cada capitulo, en orden
int total_dias;          // dias para terminar el libro

// Se termina a tiempo leyendo como maximo "limite" paginas por dia?
bool factibilidad(int limite){
    int dias = 1, hoy = 0;                 // hoy: paginas leidas en el dia
    for(int paginas : capitulos){
        if(hoy + paginas > limite){        // no cabe: pasa al dia siguiente
            dias++;
            hoy = 0;
        }
        hoy += paginas;
    }
    return dias <= total_dias;
}

// Busca el menor limite que funciona
int obtener_respuesta(){
    int izq = 0, der = 0;
    for(int paginas : capitulos){
        izq = max(izq, paginas);           // minimo: el capitulo mas largo
        der += paginas;                    // maximo: todo en un dia
    }
    while(izq < der){
        int mid = (izq + der) / 2;
        if(factibilidad(mid)) der = mid;   // alcanza: probar menos
        else izq = mid + 1;                // no alcanza: probar mas
    }
    return izq;
}

int main(){
    int N;
    cout << "Cantidad de capitulos y de dias: ";
    cin >> N >> total_dias;
    if(N < 1 || total_dias < 1){
        cout << "Datos no validos" << endl;
        return 0;
    }
    capitulos.resize(N);
    cout << "Paginas de cada capitulo: ";
    for(int i = 0; i < N; i++) cin >> capitulos[i];

    cout << "Minimo de paginas por dia: " << obtener_respuesta() << endl;
    return 0;
}
