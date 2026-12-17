---
noteId: 1789609240310
---

**Lema 7:** Si $\Gamma$ es consistente, existe una valuación $v$ tal que ~~$\left[ \! \left[ \Gamma \right] \! \right]_{v} = True$.~~ Dame la definición de la valuación para demostrar esto y de la propiedad que se tiene que demostrar por inducción en $Prop$.

---

Por el Lema 4, todo conjunto consistente está contenido en un conjunto consistente maximal $\Gamma^*$. Defino la valuación $v$ tal que:
$$
v(p_{i}) = \begin{cases}
T & \text{si } p_{i}\in\Gamma^* \\
F & \text{si } p_{i}\cancel\in\Gamma^*
\end{cases}
$$
Y la propiedad que defino sobre $Prop$ es $P(\phi):\left[ \! \left[ \phi \right] \! \right]_{v}=T$ sii $\phi \in\Gamma^*$. Si esta propiedad vale, entonces esa valuación hace que cada $\phi \in \Gamma^*$ tengan valor de verdad $T$. Por lo que valdría la tésis. 