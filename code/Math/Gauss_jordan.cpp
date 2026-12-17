#include "../template.h"

/*
Gauss Jordan para resolver sistemas de ecuaciones que involucran 'n' 
ecuaciones y 'm' variables.
- Complejidad: O(n * m * min(n, m))
- Recibe una matriz a con los coeficientes. Todas las filas deben
  tener el mismo tamaño m+1. Ejemplo:
   2x + y -  z =   8
  -3x - y + 2z = -11
  -2x + y + 2z =  -3
  vector<vector<double>> a = {
    { 2,  1, -1,   8},
    {-3, -1,  2, -11},
    {-2,  1,  2,  -3}
  };
- Escribe las respuestas en un vector 'ans' enviado como parametro.
- Retorna 0 si no hay solucion, 1 si hay exactamente una solucion
  e INF si hay infinitas soluciones.
- Tener en cuenta que durante el proceso se va modificando la matriz 
  'a'.
- Si hay soluciones infinitas el vector 'ans' representa una de ellas. 
  Las variables libres (que se les puede dar cualquier valor y 
  construir una solucion a partir de esta) son aquellas con 
  where[i] == -1;
*/

const double eps = 1e-9;

int gauss(vector<vector<double>> &a, vector<double> &ans){
    int n = sz(a), m = sz(a[0]) - 1;
    vi where(m, -1);
    for(int col=0, row=0; col<m && row<n; ++col){
        int sel = row;
        forlr(i,row,n-1)
            if(abs(a[i][col]) > abs(a[sel][col])) sel = i;
        if(abs(a[sel][col]) < eps) continue;

        forlr(i,col,m) swap(a[sel][i], a[row][i]);
        where[col] = row;

        for0(i,n){
            if(i != row){
                double c = a[i][col] / a[row][col];
                for(int j=col; j<=m; ++j) a[i][j] -= a[row][j] * c;
            }
        }
        ++row;
    }

    ans.assign(m, 0);
    for0(i,m){
        if(where[i] != -1) ans[i] = a[where[i]][m] / a[where[i]][i];
    }
    for0(i,n){
        double sum = 0;
        for0(j,m) sum += ans[j] * a[i][j];
        if(abs(sum - a[i][m]) > eps) return 0;
    }

    for0(i,m) if(where[i] == -1) return INF; // infinitas soluciones
    return 1;
}