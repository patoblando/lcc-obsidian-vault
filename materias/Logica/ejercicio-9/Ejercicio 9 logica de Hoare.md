Ejercicio\ 9\ logica\ de\ Hoare.mdEjercicio del apunte:

$$
\dfrac{
  \dfrac{}{(x+1>0)\land(y>0)\vdash(2>0)\land(y>0)}\ \text{Z3}
  \qquad
  \vdash\{(2>0)\land(y>0)\}\ x:=2\ \{(x>0)\land(y>0)\}
}{
  \vdash\{(x+1>0)\land(y>0)\}\ x:=2\ \{(x>0)\land(y>0)\}
}\ \text{CONS*}
$$


![[Pasted image 20261206143822.png]]
# Tripleta de Hoare

$$
\left( \! \left| \neg(y=0) \right| \! \right) \text{Div}\left( \! \left| (x=d\cdot x+r)\land(r<y)\right| \! \right)
$$
