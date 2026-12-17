---
noteId: 1797538020603
---

Enunciá y demostrá el teorema de completitud.

---

Sean $\Gamma$ y $\phi$ tal que $\Gamma\models\phi$ entonces $\Gamma\vdash\phi$. 

**Demostración**: Por contrarecíproco si $\Gamma\cancel\vdash\phi$ entonces $\Gamma \cancel\models\phi$.

Supongo que $\Gamma\cancel\vdash\phi$, por el lema 7, entonces $\Gamma\vdash\neg \phi$. Luego, existe $v$ valuación tal que $\left[ \! \left[ \Gamma \right] \! \right]_{v}=T$ y $\left[ \! \left[ \neg \phi \right] \! \right]_{v}=T\iff \left[ \! \left[ \phi \right] \! \right]_{v}=F$. Por lo tanto $\Gamma\cancel\models\phi$. 