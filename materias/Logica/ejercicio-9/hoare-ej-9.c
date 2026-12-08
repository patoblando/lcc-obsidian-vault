// Precondición:
// y != 0

int y, d, x;

r = x;
d = 0;

while (r >= y){
	r = r - y;
	d = d + 1;
}

// Postcondicion:
// x = d * y + r
// r < y
//
// En formato para proof-builder:
// ⊢ {¬ (y = 0)} r _= x ; d _= 0 ; while (r ≥ y) do (r _= r - y ; d _= d + 1) {(x = d _ y + r) ∧ (r _ y)}
//
// Notar que el programa está contando cuantas veces entra y en x, restando en cada iteración.
// ¿Cual es el invariante?
//
// Si x = 9 e y = 2
//
// vauelta |r | d | d * y + r
// --------------------------
// inicio	9	0	9
// 1		7	1	9
// 2		5	2	9
// 3		3	3	9
// 4		1	4	9
//
// [¬B : (r < y)]
// El invariante es la postcondicion
//
// fin
