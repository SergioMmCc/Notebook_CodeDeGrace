#include "../template.h"

// Con avance hi = m, lo = m + 1 (Hallar el menor que cumple)
// La respuesta se guarda en cualquiera de lo o hi
while(lo < hi){
    int m = lo + (hi - lo) / 2;
    if(can(m)) hi = m;
    else lo = m + 1;
}

// Con avance hi = m - 1, lo = m (Hallar el mayor que cumple)
// La respuesta se guarda en cualquiera de lo o hi
while(lo < hi){
    int m = lo + (hi - lo + 1) / 2;
    if(can(m)) lo = m;
    else hi = m - 1;
}