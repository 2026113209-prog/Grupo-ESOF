Registo de Utilização de IA Generativa (AI_LOG)

Este documento regista de forma transparente e auditável todas as intervenções de assistentes de IA Generativa no projeto App Móvel MNSR Digital (Grupo-ESOF), conforme as diretrizes de governação de IA da unidade curricular de Engenharia de Software (LEI – UFP).

Registo de Refatorização Assistida por IA (Sessão 5 — Momento 1)

Data / Autor: 2026-12-21 | Grupo-ESOF (2026113209-prog)

Issue / Pull Request: Issue #11 | PR #12 (refactor/clean-code-roteiros → main)

Componente Alvo: src/calculador_tempo_roteiro.c (Cálculo de tempo estimado dos roteiros no MNSR)

Prompt Submetido: "Sugere a refatorização do cálculo de tempo de roteiro em linguagem C, removendo números mágicos e aplicando nomes significativos do domínio do Museu Nacional Soares dos Reis."

Código / Sugestão Gerada pela IA: A IA sugeriu inicialmente uma implementação em Java com uma enumeração CategoriaObra e stream(). Posteriormente, a pedido do estudante, adaptou a solução para C com typedef enum CategoriaObra e a função calcular_tempo_total_minutos().

Validação Humana & Auditoria:

A equipa rejeitou a versão em Java por não corresponder à linguagem dominada/utilizada no projeto local (C no CLion).

A equipa aceitou e validou a versão em C, confirmando a eliminação dos números mágicos (15, 10, 20, 5), a utilização de nomes claros orientados ao domínio do museu (CATEGORIA_ESCULTURA, CATEGORIA_PINTURA, CATEGORIA_OURIVESARIA, CATEGORIA_OUTROS) e a responsabilidade única (SRP) da função calcular_tempo_total_minutos().

Commit registado de forma atómica com a convenção refactor(roteiros): substitui numeros magicos por enum CategoriaObra em C #11.
