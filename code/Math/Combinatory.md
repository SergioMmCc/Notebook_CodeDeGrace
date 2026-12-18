# Coeficientes binomiales

Notación: $\binom{n}{k}$

- Se asume que si $k > n$, entonces $\binom{n}{k} = 0$.


$$\binom{n}{k} = \frac{n!}{(n-k)!\,k!}$$

$$\binom{n}{k} = \binom{n-1}{k} + \binom{n-1}{k-1}$$

$$\binom{n+1}{k} = \frac{n+1}{n-k+1}\binom{n}{k}$$

$$\binom{n}{k+1} = \frac{n-k}{k+1}\binom{n}{k}$$

$$\binom{n}{k} = \frac{n}{n-k}\binom{n-1}{k}$$

$$\binom{n}{k} = \frac{n-k+1}{k}\binom{n}{k-1}$$


- **Suma de fila completa:**
$$\sum_{k=0}^{n} \binom{n}{k} = 2^n$$

- **Identidad de la suma superior (hockey stick):**
$$\sum_{m=0}^{n} \binom{m}{k} = \binom{n+1}{k+1}$$

- **Variante de la identidad de la suma superior:**
$$\sum_{k=0}^{m} \binom{n+k}{k} = \binom{n+m+1}{m}$$

- **Identidad de Vandermonde:**
$$\sum_{k=0}^{r} \binom{m}{k}\binom{n}{r-k} = \binom{m+n}{r}$$

- **Suma de cuadrados:**
$$\sum_{k=0}^{n} \binom{n}{k}^2 = \binom{2n}{n}$$

- **Suma ponderada:**
$$\sum_{k=1}^{n} k\binom{n}{k} = n \cdot 2^{n-1}$$

- **Conexión con Fibonacci:**
$$\sum_{k=0}^{n} \binom{n-k}{k} = F_{n+1}$$

- **Suma alternada (binomio de Newton con $x=-1$):**

  $$\sum_{k=0}^{n} (-1)^k \binom{n}{k} = 0 \quad (n \ge 1)$$

  Se obtiene de $(1+x)^n = \sum_{k=0}^{n}\binom{n}{k}x^k$ evaluando en $x=-1$. Equivalentemente, $\sum_{k=1}^{n} (-1)^{k+1}\binom{n}{k} = 1$.

  **Utilidad en inclusión-exclusión:** si un objeto cumple exactamente $m \ge 1$ de las propiedades que se están contando, entonces en el término de tamaño $k$ se cuenta $\binom{m}{k}$ veces (una por cada subconjunto de $k$ propiedades que cumple), y su contribución neta es $\sum_{k=1}^{m}(-1)^{k+1}\binom{m}{k} = 1$. Por eso cada objeto con al menos una propiedad queda contado exactamente una vez, y los que no cumplen ninguna nunca se cuentan. Esta es la justificación de la fórmula de "al menos uno": $|A_1 \cup \dots \cup A_n| = \sum_{k\ge1}(-1)^{k+1}\sum_{|S|=k}|\cap_{i \in S} A_i|$.

El número de caminos de $(0, 0)$ hacia $(a, b)$, donde cada paso se da al norte o al este: $\binom{a+b}{a}$.

El número de formas de pintar $n$ objetos con $r$ colores si cada color debe ser utilizado al menos una vez: $\sum_{k=0}^{r}\binom{r}{k}(-1)^{r-k}k^n$ o $\sum_{k=0}^{r}\binom{r}{r-k}(-1)^k(r-k)^n$

El número de tuplas de $k$ números $x_1 + x_2 + ... + x_k$ cuya suma es igual a $n$ (Tener en cuenta que una tupla $\{1, 2\}$ y otra $\{2, 1\}$ se consideran diferentes):

- Si los números deben ser positivos: $\binom{n-1}{k-1}$.
- Si los números deben ser no negativos: $\binom{n+k-1}{n}$
- Si dan lower bounds $x_i \ge a_i$, se halla $n' = n - \sum_{i=1}^{k} a_i$ y se calcula: $\binom{n'+k-1}{n'}$
- Si dan un upper bound $x_i \le a$: $\sum_{i=0}^{k} (-1)^i\binom{k}{i}\binom{n+k-1-(a+1)i}{k-1}$ (Tener en cuenta que un coeficiente binomial es igual a 0 si su parte superior es negativa)
- Si me dan upper_bounds $x_i \le a_i$, se halla el resultado sin restricciones y con inclusión-exclusión se restan los casos donde $x_i \gt a_i$

El número de tuplas de $k$ números $x_1 + x_2 + ... + x_k$ cuya suma es menor o igual a $n$: $\binom{n+k}{k}$

El número de formas de poner $n$ pelotas en $k$ cajas (similar a decir que tengo que elegir n elementos de un conjunto de tamaño k):

- Si cada caja puede tener maximo una pelota: $\binom{k}{n}$
- Si cada caja puede contener multiples pelotas: $\binom{k+n-1}{n}$
- Si cada caja puede contener maximo una pelota y dos cajas adyacentes no pueden tener una pelota: $\binom{k-n+1}{k-2n+1}$


# Coeficientes multinomiales

El coeficiente multinomial
$$\binom{n}{n_{1}, n_{2}, ..., n_{k}} = M(n_1, n_2, ..., n_{k}) = \frac{n!}{n_{1}!n_{2}!...n_{k}!} $$
es igual a la cantidad de formas en que se pueden dividir $n$ elementos en subconjuntos de tamaño $n_1, n_2, ..., n_k$, donde $n_1 + n_2 + · · · + n_k = n$.

$$M(a, ..., b, c, ...) = M(a + ... + b, c, ...)M(a, ..., b)$$

$$(a_1 + ... + a_k)^n = \sum_{n_1+...+n_k=n,\ n_i \ge 0}^{} \binom{n}{n_1, ..., n_k}a_1^{n_1}...a_k^{n_k}$$

La cantidad de permutaciones que se pueden obtener a partir de un multiset de $n$ elementos con valores de $1$ a $k$, esta dada por: $\binom{n}{freq_1, freq_2, ..., freq_k}$


# Números Catalanes

El número catalán $C_n$ se define como la cantidad de expresiones de paréntesis válidas que consisten de $n$ paréntesis de apertura y $n$ paréntesis de cierre.

Por ejemplo, $C_3 = 5$: `()()()`, `()(())`, `(())()`, `(()())`, `((()))`.

Partiendo desde $C_0$, los primeros números catalanes son: 1, 1, 2, 5, 14, 42, 132, 429, 1430, 4862, 16796, 58786, 208012, 742900, 2674440, 9694845, 35357670

$$C_n = \sum_{i=0}^{n-1} C_i \cdot C_{n-i-1}$$

$$C_n = \frac{1}{n+1} \binom{2n}{n}$$

- Donde $\binom{2n}{n}$ es la cantidad de formas de construir una expresión no necesariamente válida de $n$ paréntesis de apertura y $n$ paréntesis de cierre, mientras que $\binom{2n}{n-1}$ es la cantidad de expresiones inválidas, así que haciendo la resta y despejando, se obtiene la fórmula escrita.

## Interpretaciones de los números catalanes

El número de Catalan $C_n$ es la solución para:

- El número de secuencias de paréntesis correctas que consisten de $n$ paréntesis de apertura y $n$ de cierre.
- El número de árboles binarios completos con raíz que tienen $n+1$ hojas (los vértices no están numerados). Un árbol binario con raíz es *completo* si cada vértice tiene dos hijos o ninguno.
- El número de árboles binarios completos no isomorfos con $n$ nodos internos (es decir, nodos con al menos un hijo).
- El número de árboles binarios de $n$ nodos (tener en cuenta que un árbol root -> left -> left es diferente que un árbol root -> right -> right).
- El número de árboles con raíz de $n+1$ nodos (los vértices no están enumerados), donde si en un árbol la primera rama tiene 1 elemento y la segunda rama tiene 2, mientras que en otro árbol la primera rama tiene 2 y la segunda tiene 1, estos árboles se consideran diferentes; es decir, si se cambia el orden de las ramas y estas tienen estructuras diferentes, se considera un árbol distinto.
- El número de formas de parentesizar completamente $n+1$ factores.
- El número de triangulaciones de un polígono convexo de $n+2$ lados (es decir, el número de particiones del polígono en triángulos disjuntos usando diagonales).
- El número de formas de conectar $2n$ puntos en un círculo para formar $n$ cuerdas que no se crucen entre sí.
- El número de caminos monótonos (que cada paso se da al norte o al este) en una red de $(0,0)$ a $(n,n)$ en una malla cuadrada de tamaño $n \times n$, que no cruzan la diagonal principal (la que conecta $(0,0)$ con $(n,n)$). Tener en cuenta que no se está pasando por los cuadros de la malla sino por los puntos.
- El número de permutaciones de longitud $n$ que pueden ordenarse con una pila (*stack sorted*); es decir, la permutación es stack sorted si y solo si no existe un índice $i < j < k$ tal que $a_k < a_i < a_j$.
- El número de particiones no cruzadas de un conjunto de $n$ elementos. Consiste en imaginar un círculo que en los bordes tiene los elementos de 1 a n en orden, y se quiere separarlos en subconjuntos de modo que al dibujar un arco con los elementos de cada subconjunto, no se haga ningún cruce.
- El número de formas de cubrir la escalera $1, 2, 3, \ldots, n$ usando $n$ rectángulos.


# Derangements

La cantidad de derangements de $n$ números, expresada como $D_n$, es la cantidad de permutaciones tal que ningún elemento aparece en su posición original, es decir, donde para todo $i$, $1 \leq i \leq n$, $p_i \neq i$.

Partiendo desde $D_0$, los primeros $D_i$ son: 1, 0, 1, 2, 9, 44, 265, 1854, 14833

- **Calculando con inclusión-exclusión:** $D_n = n!\sum_{k=0}^{n}\frac{(-1)^k}{k!}$
- **Calculando con DP:** $D_0 = 1, \quad D_1 = 0, \quad D_i = (i-1)\left(D_{i-1} + D_{i-2}\right)$

La cantidad de permutaciones con exactamente $k$ indices donde $p_i = i$ es: $\binom{n}{k}D_{n-k}$


# Sumatorias

$$\sum_{k=0}^{n} k = \frac{n(n+1)}{2}$$

$$\sum_{k=a}^{b} k = \frac{(a+b)(b-a+1)}{2}$$

$$\sum_{k=0}^{n} k^2 = \frac{n(n+1)(2n+1)}{6}$$

$$\sum_{k=0}^{n} k^3 = \frac{n^2(n+1)^2}{4}$$

$$\sum_{k=0}^{n} k^4 = \frac{6n^5+15n^4+10n^3-n}{30}$$

$$\sum_{k=0}^{n} k^5 = \frac{2n^6+6n^5+5n^4-n^2}{12}$$

$$\sum_{k=0}^{n} x^k = \frac{x^{n+1}-1}{x-1} \quad \text{(válida solo para } x \neq 1\text{)}$$

$$\sum_{k=0}^{n} kx^k = \frac{x-(n+1)x^{n+1}+nx^{n+2}}{(x-1)^2}$$

$$1+x+x^2+\cdots = \frac{1}{1-x} \quad \text{(válida solo para } |x|<1\text{)}$$


# Lema de Burnside

Cuenta la cantidad de representaciones (o clases) de un objeto que posee $n$ elementos de los cuales cada uno puede ser pintado con $k$ colores diferentes. Además, dicho objeto puede tener ciertos movimientos, como rotaciones o reflexiones, que hacen que algunas combinaciones de colores diferentes realmente sean iguales (y que por lo tanto, se deben contar solo una vez). Con cada combinación de movimientos (incluyendo el no hacer ningún movimiento) se generan permutaciones $g$ que componen el conjunto $G$, se dice que $g_i$ es igual a la posición que ocupa el elemento $i$ después de hacer esa combinación de movimientos.

$$|Classes| = \frac{1}{|G|}\sum_{g \in G} k^{c(g)}$$

donde $c(g)$ es la cantidad de ciclos que hay en la permutación $g$.

## Ejemplo: collar de 4 cuentas, 3 colores posibles, al collar se le pueden hacer rotaciones

$G=\{e,r,r^2,r^3\}$ Donde $e$ representa la permutación que se obtiene al no hacer ninguna rotación, $r$ es al rotar una posición y $r^x$ es al rotar $x$ posiciones. Solo nos interesa rotar hasta 3 posiciones ya que rotar 4, 5, 6, ... sería equivalente a rotar 0, 1, 2, ..., posiciones.

En este caso, la cantidad de ciclos que tiene cada permutación se obtiene con el $gcd(x, 4)$

$$c(e)=\gcd(0,4)=4,\quad c(r)=\gcd(1,4)=1,\quad c(r^2)=\gcd(2,4)=2,\quad c(r^3)=\gcd(3,4)=1$$

$$|Classes| = \frac{1}{4}\left(3^4+3^1+3^2+3^1\right) = \frac{1}{4}(81+3+9+3) = \frac{96}{4} = 24$$

## Ejemplo: grid de $n \times n$, colores blanco y negro, con rotaciones

$G = \{e, r, r^2, r^3\}$ donde: $e$: no rotar (rotación de $0°$), $r$: rotar $90°$, $r^2$: rotar $180°$ y $r^3$: rotar $270°$

$$|Classes| = \frac{1}{|G|}\sum_{g \in G} k^{c(g)} = \frac{1}{4}\left(2^{c(e)} + 2^{c(r)} + 2^{c(r^2)} + 2^{c(r^3)}\right)$$

Con un poco de observación y matemática se puede hallar la cantidad de ciclos que hay en la permutación que forma cada rotación.


# Fórmula de Cayley

La cantidad de árboles etiquetados (que cada vertice tiene su respectivo número) distintos que se pueden formar con $n$ vértices

$$T(n) = n^{n-2}$$

## Código de Prüfer

El código de Prüfer es una forma de codificar un árbol etiquetado de $n$ vértices como una secuencia de $n-2$ números. Cada árbol tiene una codificación única.

### Cómo hallar el código a partir del árbol

Se repite $n-2$ veces:

1. Buscar la **hoja con la menor etiqueta** entre las hojas actuales del árbol.
2. Anotar en la secuencia el único nodo al que está conectada esa hoja.
3. Eliminar esa hoja del árbol (y su arista).

Al terminar las $n-2$ repeticiones, quedan exactamente 2 vértices, que ya no se anotan.

### Cómo reconstruir el árbol a partir del código

1. Calcular el **grado** de cada vértice $v$: veces que $v$ aparece en la secuencia.
2. Se repite $n-2$ veces:
   - Buscar el vértice de **menor etiqueta** que tenga grado $0$ (es decir, una hoja disponible) y que aún no haya sido usado.
   - Conectar con el **primer elemento restante** de la secuencia de Prüfer.
   - Se disminuye en $1$ el grado de ambos (la hoja usada y el vértice de la secuencia), y se elimina ese primer elemento de la secuencia.
3. Al final quedan exactamente 2 vértices con grado $0$ los cuales se conectan entre sí con la última arista.


# Número de grafos etiquetados

Dado un grafo con n vertices, el número de grafos etiquetados, con aristas no dirigidas, sin aristas loop ni aristas multiples

$$G_n = 2^\frac{n(n-1)}{2}$$

### Número de grafos etiquetados conexos

$$C_n = G_n - \sum_{k=1}^{n-1}\binom{n-1}{k-1}C_{k}G_{n-k}$$

### Número de grafos etiquetados con k componentes

Se calcula $D[i][j]$ - el número de grafos etiquetados con $i$ vertices y $j$ componentes, para $0 \leq i \leq n$ y $0 \leq j \leq k$. Con $D[0][0] = 1$.

$$D[n][k] = \sum_{s=1}^{n}\binom{n-1}{s-1}C_sD[n-s][k-1]$$