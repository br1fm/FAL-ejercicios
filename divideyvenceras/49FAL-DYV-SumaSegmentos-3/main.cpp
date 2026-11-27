// Nombre del alumno .....
// Usuario del Juez .....

#include <iostream>
#include <iomanip>
#include <fstream>
#include <vector>

using namespace std;


int sumaIz(const vector<long long int> & datos, int ini, int fin) {

    if (ini >= fin)
        return ini;

    else {
        int mitad = (ini + fin) / 2;

        if (datos[mitad] - datos[0] > mitad)
            return sumaIz(datos, ini, mitad);
        else
            return sumaIz(datos, mitad + 1, fin);
    }
}


int sumaDr(const vector<long long int> & datos, int ini, int fin) {

    if (ini >= fin)
        return ini;

    else {
        int mitad = (ini + fin) / 2;

        if (datos[mitad] - datos[0] > mitad + 1)
            return sumaDr(datos, ini, mitad);
        else
            return sumaDr(datos, mitad + 1, fin);
    }
}


// Resuelve un caso de prueba
void resuelveCaso() {

    int n;
    cin >> n;

    vector<long long int> datos(n);

    for (int i = 0; i < n; i++) {
        cin >> datos[i];
    }

    int posIz = sumaIz(datos, 0, n);
    int posDr = sumaDr(datos, 0, n);

    long long int sol_iz = (datos[0] + datos[posIz - 1]) * posIz / 2;
    long long int sol_dr = (datos[posDr] + datos[n - 1]) * (n - posDr) / 2;

    long long int sol_md = 0;

    if (posIz < posDr) {
        sol_md = (datos[posIz] + datos[posDr - 1]) * (posDr - posIz) / 2;
    }

    cout << sol_iz << " " << sol_md << " " << sol_dr << "\n";
}


int main() {
    // Para la entrada por fichero.
    // Comentar para acepta el reto
    #ifndef DOMJUDGE
     std::ifstream in("datos.txt");
     auto cinbuf = std::cin.rdbuf(in.rdbuf()); //save old buf and redirect std::cin to casos.txt
     #endif 
    
    
    int numCasos;
    std::cin >> numCasos;
    for (int i = 0; i < numCasos; ++i)
        resuelveCaso();

    
    // Para restablecer entrada. Comentar para acepta el reto
     #ifndef DOMJUDGE // para dejar todo como estaba al principio
     std::cin.rdbuf(cinbuf);
     system("PAUSE");
     #endif
    
    return 0;
}