// CASO 1: Red social con UNION FIND
#include <iostream>
#include <vector>
using namespace std;

vector<int> rep, rk;   // rep: a quien apunta cada persona | rk: altura de su grupo
int grupos;            // cuantos grupos hay

// Al inicio cada persona esta sola: se apunta a si misma
void inicializar(int N){
    rep.resize(N);
    rk.assign(N, 0);
    for(int i = 0; i < N; i++) rep[i] = i;
    grupos = N;
}

// Devuelve el jefe (representante) del grupo de x
int buscar(int x){
    if(rep[x] == x) return x;      // x es el jefe
    rep[x] = buscar(rep[x]);       // x queda apuntando directo al jefe
    return rep[x];
}

// Junta los grupos de x e y
void unir(int x, int y){
    x = buscar(x);
    y = buscar(y);
    if(x == y) return;             // ya estaban juntos
    if(rk[x] < rk[y]) swap(x, y);  // x sera el grupo mas alto
    rep[y] = x;                    // el jefe y ahora apunta a x
    if(rk[x] == rk[y]) rk[x]++;
    grupos--;
}

int main(){
    int N = 5;                     // personas: 0, 1, 2, 3 y 4
    inicializar(N);

    int opcion, a, b;
    cout << "1 a b = hacer amigos | 2 a b = estan conectados? | 0 = salir" << endl;
    while(cin >> opcion && opcion != 0){
        cin >> a >> b;
        if(a < 0 || a >= N || b < 0 || b >= N){
            cout << "Persona no valida" << endl;
        }
        else if(opcion == 1){
            unir(a, b);
            cout << "Grupos: " << grupos << endl;
        }
        else if(opcion == 2){
            if(buscar(a) == buscar(b)) cout << "SI estan conectados" << endl;
            else cout << "NO estan conectados" << endl;
        }
    }
    return 0;
}
