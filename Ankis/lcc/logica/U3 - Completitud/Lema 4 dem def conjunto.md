---
noteId: 1797538020746
---

Definí el $\Gamma^*$ que se usa para demostrar el Lema 4.

---

Defino $\Gamma^*$ de la siguiente manera: Sea $\Gamma$ consistente, sabiendo que $Prop$ es *numerable* y por lo tanto puedo asumir que tengo una lista de todas las proposiciones: $\phi_{1},\phi_{2},\dots$ Sea $i\in \mathbb{N}$:

$$
\Gamma^* = \bigcup \Gamma_{i}
$$
Donde
$$
\begin{align}
\Gamma_{0} & =\Gamma \\
\Gamma_{n+1} & = 
    \begin{cases}
        \Gamma_{n}\cup \left\{ \phi_{n} \right\}  & \text{si }\Gamma_{n} \cup \left\{ \phi_{n} \right\} \text{ consistente}  \\
        \Gamma_{n} & \text{si no}
    \end{cases} \\
\end{align}
$$
