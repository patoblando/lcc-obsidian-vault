# Expresividad de la Lógica de Predicados

---

1. **La pregunta:** ¿se puede expresar *alcanzabilidad en grafos* con una fórmula de Lógica de Predicados?
2. **La respuesta:** **No.**
3. **Cómo se prueba:** con dos herramientas, en este orden:
   - **Teorema de Compacidad** (herramienta 1)
   - **Teorema de Löwenheim-Skolem** (herramienta 2; en realidad el resultado final usa la Compacidad, igual que ésta)
   - **Teorema final:** alcanzabilidad **no** es expresable.

**Índice**

- 1. Introducción y motivación
- 3. Teorema de Compacidad
- 4. Teorema de Löwenheim-Skolem
- 5. Alcanzabilidad no es expresable
- 6. Resumen final

---

## 1. Introducción y motivación

> 💡 **Idea clave:** muchos sistemas reales se modelan como **grafos dirigidos**, y lo que queremos verificar suele ser un problema de **alcanzabilidad**.

Lo que ya sabemos:

- La Lógica de Predicados es **más expresiva** que la Proposicional, porque tiene **símbolos de predicado**, **símbolos de función** y **cuantificadores**.

Por qué importan los grafos dirigidos:

- Es común que los **modelos de software**, los **standards de diseño**, los **modelos de ejecución de hardware** y los **programas en general** se puedan describir en términos de **grafos dirigidos**.
- Tales modelos 𝓜 son **interpretaciones** de un símbolo de predicado *R* de **aridad 2** sobre un conjunto *A* de "**estados**".

Para qué sirve esto:

- La validación de muchas aplicaciones requiere mostrar que un estado **"malo"** no puede ser alcanzado desde un estado **"bueno"**.
- Los conceptos de "malo" y "bueno" dependen del contexto.
- **Ejemplo:** un estado "bueno" para una variable usada como índice sobre un array de longitud 10 es cualquier valor entero menor que 11.
- Decidir si de un estado "bueno" se puede alcanzar un estado "malo" es el **problema de alcanzabilidad en grafos dirigidos**.

---

## 2. El problema de alcanzabilidad

### Definición 1.1 (Grafo dirigido como modelo)

Un grafo dirigido es un modelo 𝓜 donde:

- *A* es un conjunto de **estados**.
- *R* es un símbolo de predicado de **aridad 2**, interpretado como *R*^𝓜 ⊆ *A* × *A*.
- Se traza una línea (**transición**) entre los estados *s* y *s′* **sii** (*s*, *s′*) ∈ *R*^𝓜.

### Ejemplo 1.1

Dado el conjunto de estados

**A = {s₀, s₁, s₂, s₃}**

sea

**R^𝓜 = {(s₀,s₁), (s₁,s₀), (s₁,s₁), (s₁,s₂), (s₂,s₀), (s₃,s₀), (s₃,s₂)}**

Leído como flechas (una por par):

- s₀ → s₁
- s₁ → s₀
- s₁ → s₁ (un bucle sobre sí mismo)
- s₁ → s₂
- s₂ → s₀
- s₃ → s₀
- s₃ → s₂

### Definición 1.2 (Alcanzabilidad)

**Alcanzabilidad:** dados dos nodos *n* y *n′* en un grafo dirigido, ¿existe un **camino finito** de transiciones desde *n* hasta *n′*?

### 🔎 La pregunta de expresividad

¿Se puede **expresar** alcanzabilidad en el lenguaje de la Lógica de Predicados?

Más precisamente: ¿existe una fórmula **φ** tal que:

- sus **únicas variables libres** son *u*, *v*,
- tiene un **único símbolo de predicado** *R* de aridad 2,
- y **φ vale en un grafo dirigido sii existe un camino en dicho grafo desde el nodo asociado a *u* hasta el nodo asociado a *v***?

### Un primer intento (que no funciona)

Podríamos intentar construir la fórmula como una **disyunción sobre la longitud del camino**:

u = v ∨ R(u, v) ∨ ∃x(R(u, x) ∧ R(x, v)) ∨ ∃x₁∃x₂(R(u, x₁) ∧ R(x₁, x₂) ∧ R(x₂, v)) ∨ ∃x₁∃x₂∃x₃(R(u, x₁) ∧ R(x₁, x₂) ∧ R(x₂, x₃) ∧ R(x₃, v)) ∨ …

- Es una fórmula **infinita**, de manera que **no está bien formada**.
- ¿Existirá una fórmula bien formada que capture la misma idea?

> ⚠️ **La respuesta es NO.** Para probarlo, veremos primero los Teoremas de **Compacidad** y **Löwenheim-Skolem**.

---

## 3. Teorema de Compacidad

> 💡 **En una línea:** si cada pedacito *finito* de un conjunto de sentencias tiene modelo, entonces el conjunto *entero* tiene modelo.

### Teorema 1.1 (Compacidad)

Sea Γ un conjunto de sentencias. Si **todos los subconjuntos finitos** de Γ son satisfactibles, entonces **Γ es satisfactible**.

### Demostración

Por el absurdo, supongamos que **Γ no es satisfactible**.

**Paso 1.** Dado que no existe un modelo en el que todas las φ ∈ Γ sean ciertas, vale la consecuencia semántica **Γ ⊨ ⊥**.

**Paso 2.** Por **completitud**, vale el secuente **Γ ⊢ ⊥**.

**Paso 3.** La prueba de Γ ⊢ ⊥ en deducción natural es **finita**. En particular, usa un número finito de premisas Δ ⊆ Γ. Tenemos entonces **Δ ⊢ ⊥**.

**Paso 4.** Por **soundness**, **Δ ⊨ ⊥**.

**Paso 5.** Pero, por hipótesis, Δ es satisfactible. **Contradicción.**

Luego, **Γ es satisfactible.** ∎

---

## 4. Teorema de Löwenheim-Skolem

> 💡 **En una línea:** si una sentencia tiene modelos de *todos* los tamaños finitos, entonces tiene un modelo *infinito*.

### Teorema 1.2 (Löwenheim-Skolem)

Sea ψ una sentencia para la cual existe un modelo con **al menos *k* elementos para cualquier *k* ≥ 1**. Entonces **ψ tiene un modelo infinito.**

### Definición 1.3 (Fórmulas φₙ: "hay al menos n elementos")

Para cada *n* ≥ 1:

φₙ = ∃x₁∃x₂ … ∃xₙ ⋀\_{1≤i\<j≤n} ¬(xᵢ = xⱼ)

y, en particular:

φ₁ = ∃x₁(¬⊥)

(Dicen que existen *n* elementos **todos distintos entre sí**.)

### Proposición 1.1

φₙ es válida en cualquier modelo con **al menos *n* elementos**.

*Dem.:* **Hacer.** (Demostrar que φₙ **no** es válida en un modelo con menos de *n* elementos.)

### Corolario 1.1

Si *k* ≥ *n* entonces **⊨ φₖ → φₙ**.

*Dem.:* **Hacer.**

### Demostración del Teorema 1.2

**Paso 1. Armamos el conjunto Γ.**

Γ = {ψ} ∪ {φᵢ | i ≥ 1}

**Paso 2. Tomamos un subconjunto finito cualquiera.**

- Sea Δ un subconjunto finito de Γ, y sea *k* ≥ 1 tal que para cada φₙ ∈ Δ, *n* ≤ *k*. (Dicho *k* existe pues Δ es un conjunto finito.)
- Es decir, podemos ver a *k* como el **mayor *n*** tal que φₙ ∈ Δ.

**Paso 3. Vemos que {ψ, φₖ} es satisfactible.**

- Por hipótesis, ψ tiene un modelo de al menos *k* elementos.
- φₖ vale en dicho modelo por la **Proposición 1.1**.
- Sea entonces 𝓜 tal que **𝓜 ⊨ {ψ, φₖ}**.

**Paso 4. Ese mismo modelo satisface todo Δ.**

- 𝓜 ⊨ φₖ y 𝓜 ⊨ φₖ → φₙ por el **Corolario 1.1**.
- Entonces 𝓜 ⊨ φₙ para cada φₙ ∈ Δ.
- Por lo tanto, **𝓜 ⊨ Δ**.

**Paso 5. Aplicamos Compacidad.**

- Hemos probado que **todo subconjunto finito de Γ es satisfactible**.
- Por **compacidad (Teorema 1.1)**, **Γ es satisfactible**.

**Paso 6. El modelo que aparece es infinito.**

- Es decir, existe 𝓜′ tal que **𝓜′ ⊨ Γ = {ψ} ∪ {φᵢ | i ≥ 1}**. En particular, **𝓜′ ⊨ ψ**.
- Falta ver que este modelo 𝓜′ es infinito.
- Sea *c* = card(|𝓜′|).
- Luego

  φ\_{c+1} = ∃x₁∃x₂ … ∃x\_{c+1} ⋀\_{1≤i\<j≤(c+1)} ¬(xᵢ = xⱼ)

  **no es válida** en 𝓜′ pues card(|𝓜′|) = *c* < *c* + 1.
- Pero esto es una **contradicción**, pues dado que 𝓜′ ⊨ Γ se tiene en particular 𝓜′ ⊨ φ\_{c+1}.

Por lo tanto, **𝓜′ es infinito.** ∎

---

## 5. Alcanzabilidad no es expresable

> 💡 **En una línea:** si existiera la fórmula, Compacidad nos daría un modelo imposible; así que la fórmula no existe.

### Teorema 1.3 (Alcanzabilidad no es expresable)

La propiedad de **alcanzabilidad en grafos dirigidos no es expresable en Lógica de Predicados.**

Es decir, **no existe** una fórmula φ con únicas variables libres *u* y *v* y único símbolo de predicado *R* de aridad 2 tal que φ vale en un grafo dirigido sii existe un camino en dicho grafo desde el nodo asociado a *u* hasta el nodo asociado a *v*.

### Definición 1.4 (Fórmulas φₙ: "camino de longitud n")

> ⚠️ **Ojo:** acá φₙ es **otra** familia de fórmulas distinta de la Definición 1.3 (que decía "hay al menos n elementos"). Ésta dice "hay un camino de longitud n".

Sean *c* y *c′* dos **constantes**. Sea φₙ la fórmula que expresa que **existe un camino de longitud *n* que va de *c* a *c′***:

- φ₀ = (c = c′)
- φ₁ = R(c, c′)
- φₙ = ∃x₁∃x₂ … ∃x\_{n−1}(R(c, x₁) ∧ R(x₁, x₂) ∧ … ∧ R(x\_{n−1}, c′))

### Demostración del Teorema 1.3

Por el absurdo, supongamos que **existe φ** con FV(φ) = {*u*, *v*} tal que en φ sólo aparece *R* como símbolo de predicado y

𝓜, *s* ⊨ φ **sii** existe un *R*^𝓜-camino de *s*(*u*) a *s*(*v*).

**Paso 1. Armamos Γ.**

Γ = {¬φᵢ | i ≥ 0} ∪ {φ\[c/u\]\[c′/v\]}

- Observar que **todas las fórmulas de Γ son sentencias**.

**Paso 2. Γ NO es satisfactible.**

La conjunción de todas sus fórmulas expresa que:

- desde el nodo *c* al *c′* **no** existe camino de longitud 0,
- **no** existe camino de longitud 1,
- etc.,
- pero al mismo tiempo **debería existir** un camino finito de *c* a *c′*, dado que φ\[c/u\]\[c′/v\] vale.

**Paso 3. Pero cada subconjunto finito Δ ⊂ Γ SÍ es satisfactible.**

Sea *k* el **máximo índice** tal que ¬φₖ ∈ Δ. Construimos un modelo 𝓜 con *k* + 1 elementos:

- |𝓜| = {a₁, a₂, …, a\_{k+1}}
- c^𝓜 = a₁ , c′^𝓜 = a\_{k+1}
- R^𝓜 = {(a₁, a₂), (a₂, a₃), …, (aₖ, a\_{k+1})}

Resulta fácil ver que **𝓜 ⊨ Δ** (**hacerlo**).

**Paso 4. Compacidad nos da la contradicción.**

- Por el **Teorema de Compacidad (Teorema 1.1)**, Γ resulta satisfactible.
- **Contradicción** con el Paso 2.

Luego, **no existe tal fórmula φ.** ∎

---

## 6. Resumen final

- **Problema:** alcanzabilidad en grafos dirigidos (¿hay un camino finito de *n* a *n′*?).
- **Intento ingenuo:** disyunción infinita sobre la longitud del camino → **no es una fórmula bien formada**.
- **Compacidad (Teorema 1.1):** si todo subconjunto finito de Γ es satisfactible, Γ es satisfactible.
- **Löwenheim-Skolem (Teorema 1.2):** modelos de todos los tamaños finitos ⇒ existe un modelo infinito.
- **Resultado (Teorema 1.3):** alcanzabilidad **no es expresable** en Lógica de Predicados.

### ✅ Cosas que quedaron "para hacer" en la clase

- Proposición 1.1: demostrar que φₙ no es válida en un modelo con menos de *n* elementos.
- Corolario 1.1: demostrar que ⊨ φₖ → φₙ si *k* ≥ *n*.
- Teorema 1.3, Paso 3: verificar que 𝓜 ⊨ Δ.
