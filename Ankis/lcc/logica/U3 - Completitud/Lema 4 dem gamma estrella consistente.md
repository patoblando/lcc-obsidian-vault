---
noteId: 1797538020822
---

¿Cómo demuestro que el $\Gamma^*$ es consistente?

---

Supongo que no es consistente. Luego existe una derivación de $\perp$ que debe tener premisas finitas: $\psi_{1},\dots,\psi_{k}$ para $k \in \mathbb{N}$.
Por lo tanto existen $i_{0},\dots,i_{k}$,  tales que $\psi_{j}\in\Gamma_{i_{j}}$ para algún $j\leq k$. 
Luego, si tomo $n = \max\left\{ i_{j}:j\leq n \right\}$, por definición de $\Gamma_{n}$, $\phi_{1},\dots,\phi_{k}\in\Gamma_{n}$. Luego $\Gamma_{n}\vdash\perp$. Absurdo. 

$\therefore$ $\Gamma$ Consistente.