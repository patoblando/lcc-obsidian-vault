$\Gamma \vdash \phi \lor \psi$ Inconsistente. Entonces $\Gamma \vdash (\neg\phi\to \psi)\to \perp$


$\Gamma$ es satisfactible. Si el conjunto de todas las valuaciones $v$ (que hacen gamma true??) de $\Gamma$ es finito, entonces $\Gamma$ es infinito.

Sea $V$ el conjunto finito de todas las valuaciones $v$ tales que $\left[ \! \left[ \Gamma \right] \! \right]_{v} = T$. Supongo por el absurdo que $\Gamma$ es finito. Para todo $v \in V:$
$$
\left[ \! \left[ \Gamma \right] \! \right]_{v} =T
$$
Por definición de $\left[ \! \left[  \right] \! \right]_{v}$ para conjuntos, esto ocurre sii para todo $\gamma_{i} \in \Gamma$ (donde $i\in \mathbb{N}$ existe para todo elemento de $\Gamma$ porque prop es numerable)
$$
\left[ \! \left[ \gamma_{i} \right] \! \right]_{v} =T
$$
Como $\Gamma$ es finito, sea $n$ tal que, suponiendo que tengo una lista de todas las prop $\phi_{1},\phi_{2},\dots$ 
$$
\Gamma=\left\{ \phi_{i}: i\leq n \right\}
$$
Luego, sea el conjunto infinito numerable $V'$ tal que sea $n<j \in \mathbb{N}$ para todo $v_{j} \in V$
$$
v_{j}(\phi_{k})=\begin{cases}
T  & \text{si }k\leq n  \\
T  & \text{si }k>n \text{ y } k=j \\
F & \text{si }k>n \text{ y }k \neq j
\end{cases}
$$
Luego, para todo $\gamma_{i} \in \Gamma$
$$
v_{j}(\gamma_{i}) = T
$$
por definición de $v_{j}$. Es decir, para todo $n<j \in \mathbb{N}$, $v_{j}\in V$. Pero, existen infinitos $j$ que cumplen esta definición. Por lo tanto $V$ es infinito. Absurdo, luego $\Gamma$ debe ser infinito.