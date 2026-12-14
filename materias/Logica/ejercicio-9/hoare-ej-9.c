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
// fin
