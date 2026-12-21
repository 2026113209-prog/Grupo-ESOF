# Registo de Governação e Utilização de IA (`AI_LOG.md`)

Este ficheiro documenta todas as interações relevantes com ferramentas de Inteligência Artificial Generativa no âmbito do projeto **MNSR Digital (Grupo-ESOF)**, garantindo transparência, auditoria humana e validação técnica.

---

### Registo de Refatorização Assistida por IA (Sessão 5 - Momento 1)

* **Data / Autor:** 2026-12-21 — Equipa Grupo-ESOF
* **Issue Relacionada:** `#11` — `[Refactoring] Melhorar clareza e remover números mágicos no cálculo de tempo`
* **Pull Request:** `#12` (`refactor/clean-code-roteiros` → `main`)
* **Componente Alvo:** `src/calculador_tempo_roteiro.c` (Cálculo de tempo estimado dos roteiros do MNSR)
* **Ferramenta de IA:** Assistente de IA (Gemini)
* **Prompt Submetido:** *"Sugere a refatorização do cálculo de tempo de roteiro em C, eliminando números mágicos e aplicando nomes significativos do domínio do Museu Nacional Soares dos Reis."*
* **Sugestão / Código Gerado pela IA:**
  * Inicialmente sugeriu uma implementação em Java com `enum CategoriaObra` e `Stream API`.
  * Após indicação de que a equipa utiliza a linguagem C no CLion, adaptou a solução para um `typedef enum CategoriaObra` e uma função autónoma `calcular_tempo_total_minutos()`.
* **Validação Humana & Auditoria:**
  * A equipa rejeitou a versão em Java por não corresponder à stack tecnológica do repositório.
  * A solução em C foi revista manualmente para garantir ausência de números mágicos (`15`, `10`, `20`, `5`), nomes claros no domínio do museu (`CATEGORIA_ESCULTURA`, `CATEGORIA_PINTURA`, `CATEGORIA_OURIVESARIA`, `CATEGORIA_OUTROS`) e responsabilidade única (SRP).
  * Ficheiro adicionado à branch `refactor/clean-code-roteiros` com commit atómico (`refactor(roteiros): ... #11`).
