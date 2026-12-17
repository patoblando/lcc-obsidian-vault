---
noteId: 1789609240218
---

**Lema 4:** Cada conjunto ~~consistente~~ $\Gamma$ esta contenido en un conjunto ~~maximalmente consistente~~ $\Gamma^*$. ¿Cómo defino $\Gamma^*$ para demostrar esto? ¿Que propiedad de $Prop$ necesito para poder definirlo así? Enunciá los pasos para demostrar este lema en un exámen.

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
        \Gamma_{n}\cup \left\{ \phi_{n+1} \right\}  & \text{si }\Gamma_{n} \cup \left\{ \phi_{n+1} \right\} \text{ consistente}  \\
        \Gamma_{n} & \text{si no}
    \end{cases} \\
\end{align}
$$
Los pasos para demostrar esto son:
- Demostrar $Prop$ numerable
- Definir $\Gamma^*$
- Demostrar:
    - Que todo $\Gamma_{i}$ es consistente
    - Que 