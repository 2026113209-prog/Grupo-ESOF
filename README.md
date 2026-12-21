# MNSR Digital - Guia Interativo e Inteligente

Aplicação móvel gamificada e inteligente para o Museu Nacional Soares dos Reis (Porto).

## 1. Visão do Produto
- **PARA** os jovens, famílias e turistas culturais que visitam a cidade do Porto,
- **QUE** procuram uma experiência museológica dinâmica, personalizada e interativa,
- **A APP MNSR DIGITAL** é uma aplicação móvel inteligente e gamificada,
- **QUE** oferece roteiros personalizados pelo tempo disponível, caça ao tesouro por QR Code, guia conversacional de IA para responder a dúvidas sobre as obras e um painel de gestão de fluxos para a administração do museu,
- **AO CONTRÁRIO DOS** guias áudio estáticos e brochuras em papel tradicionais,
- **O NOSSO PRODUTO** aumenta o envolvimento do visitante, promove o regresso do público local e permite gerir eficientemente o fluxo e lotação nas salas do museu.

## 2. Equipa e Papéis (Marco M0)
- **Ana Azevedo** | Nº: [Número] | Função: [Ex: Líder / Git Lead]
- **Luís Monteiro** | Nº: [Número] | Função: [Ex: Developer]
- **Rodrigo Ribeiro** | Nº: [Número] | Função: [Ex: Documentação / Tester]
- **Rodrigo Rocha** | Nº: [Número] | Função: [Ex: Responsável Ética/IA]

## 3. Carta de Utilização de IA Generativa (Marco M0)
A equipa compromete-se a cumprir os princípios de integridade académica e transparência no uso de IA Generativa durante o desenvolvimento do projeto:
- **Uso Permitido (Zona Verde/Amarela):** Apoio na escrita de documentação, geração de dados fictícios para testes, revisão/refactoring de código e apoio no diagnóstico de erros.
- **Mecanismos de Validação:** Nenhuma saída de IA será incorporada sem revisão crítica, execução prévia e testes automatizados.
- **Registo de Transparencia:** Todas as interações relevantes com assistentes de IA (ferramenta, tarefa, validação efetuada e decisões) serão registadas no ficheiro `docs/AI_LOG.md`.
- **Avaliação Presencial:** O código e as decisões arquiteturais serão totalmente dominados pela equipa para defesa oral.

## 4. Stakeholders (Marco M1)
1. **Visitante / Turista Cultural:** Procura otimizar o tempo de visita e compreender as obras de forma envolvente.
2. **Jovem / Estudante:** Interessa-se por elementos interativos, desafios gamificados e caça ao tesouro.
3. **Equipa de Gestão do Museu / Curadores:** Pretendem monitorizar o afluxo de visitantes por sala, gerir o acervo de obras e analisar estatísticas de visitas.
4. **Administrador de Sistemas:** Pretende gerir permissões de acesso e assegurar a estabilidade do sistema.

## 5. Backlog Inicial de Requisitos - User Stories (Marco M1)

### Alta Prioridade (Must Have)
- **US01 - Roteiro Personalizado por Tempo**
  - **User Story:** Enquanto visitante, quero indicar o meu tempo disponível no museu para que a app gere um roteiro com as obras mais relevantes ajustadas a essa duração.
  - **Critérios de Aceitação:**
    - Permite escolher intervalos de tempo pré-definidos (ex.: 30 min, 1h, 2h).
    - Apresenta a lista sequencial de obras e o caminho recomendado no mapa do museu.
- **US02 - Leitura de QR Code para Obras**
  - **User Story:** Enquanto visitante, quero ler o QR Code associado a uma obra para aceder de imediato aos seus detalhes e conteúdos multimédia.
  - **Critérios de Aceitação:**
    - A câmara da app deve reconhecer o QR Code em menos de 2 segundos.
    - Apresenta a ficha da obra, áudio explicativo e opção de interagir com o assistente.

### Média Prioridade (Should Have)
- **US03 - Caça ao Tesouro Gamificada**
  - **User Story:** Enquanto jovem visitante, quero participar na caça ao tesouro lendo QR Codes nas salas para resolver enigmas e ganhar medalhas.
  - **Critérios de Aceitação:**
    - A leitura do QR Code correto valida o enigma atual e desbloqueia a pista seguinte.
    - A app regista o progresso e mostra o resultado final ao completar o desafio.
- **US04 - Guia Conversacional de IA para Obras**
  - **User Story:** Enquanto visitante curioso, quero colocar questões em texto sobre uma obra ao guia virtual para obter respostas adaptadas ao meu nível de conhecimento.
  - **Critérios de Aceitação:**
    - O utilizador pode escolher o tom/nível de detalhe (Geral, Crianças ou Especialista).
    - O assistente responde exclusivamente com base na base de conhecimento oficial fornecida pelo museu.

### Baixa Prioridade / Extensão (Could Have - Valorização Admin)
- **US05 - Gestão e Alerta de Lotação de Salas (Administração)**
  - **User Story:** Enquanto gestor do museu, quero visualizar a taxa de ocupação das salas para reencaminhar novos roteiros e evitar sobrelotação.
  - **Critérios de Aceitação:**
    - O painel indica o estado das salas (Verde, Amarelo, Vermelho) com base no número de utilizadores ativos nessa zona.
- **US06 - Gestão do Catálogo de Obras e Gerador de QR Codes**
  - **User Story:** Enquanto curador, quero criar e editar fichas de obras e gerar os respetivos QR Codes para impressão.
  - **Critérios de Aceitação:**
    - Permite inserir título, autor, ano, descrição e imagem da obra num formulário Web/Admin.
    - O sistema gera automaticamente o ficheiro do QR Code associado ao ID da obra.
- **US07 - Dashboard de Analytics de Visitas**
  - **User Story:** Enquanto gestor do museu, quero consultar gráficos com as obras mais visitadas e o tempo médio de permanência nas salas para otimizar as exposições.
  - **Critérios de Aceitação:**
    - Apresenta um gráfico com o top das obras mais escaneadas por dia ou semana.
    - Exibe o tempo médio de permanência dos visitantes por sala.

## 6. Requisitos Não-Funcionais (RNF)
- **RNF01 - Desempenho:** A aplicação deve carregar os detalhes de uma obra via QR Code em menos de 2 segundos.
- **RNF02 - Segurança e Privacidade:** Nenhuns dados pessoais sensíveis dos visitantes serão armazenados.
- **RNF03 - Segurança e Autenticação:** As funcionalidades de gestão e administração (US05, US06 e US07) exigem autenticação com login e palavra-passe.
- **RNF04 - Usabilidade e Acessibilidade:** A interface deve seguir padrões de elevado contraste e permitir ajuste de tamanho de letra para facilitar a leitura no telemóvel.
- **RNF05 - Disponibilidade / Modo Offline:** Os conteúdos essenciais (roteiro e fichas das obras) devem funcionar localmente sem ligação à internet.

## 7. Matriz de Rastreabilidade (Requisitos → ISO/IEC 25010)

| User Story | EPIC Associada | Requisito Não-Funcional (RNF) | Característica ISO/IEC 25010 |
|---|---|---|---|
| **US-01** Gerar Roteiro por Tempo Disponível | EPIC-01 (Roteiros Inteligentes) | RNF01 (Desempenho), RNF05 (Offline) | Eficiência de Desempenho, Confiabilidade |
| **US-02** Filtrar Roteiro por Tema | EPIC-01 (Roteiros Inteligentes) | RNF04 (Usabilidade/Acessibilidade) | Adequação Funcional, Usabilidade |
| **US-03** Ler QR Code para Desbloquear Pista | EPIC-02 (Gamificação & QR Codes) | RNF01 (Desempenho < 2s), RNF05 (Offline) | Adequação Funcional, Eficiência |
| **US-04** Receber Recompensa Virtual Anónima | EPIC-02 (Gamificação & QR Codes) | RNF02 (Privacidade / Sem dados pessoais) | Segurança da Informação |
| **US-05** Perguntar ao Guia de IA sobre uma Obra | EPIC-03 (Assistente IA / RAG) | RNF01 (Desempenho), RNF04 (Usabilidade) | Adequação Funcional, Usabilidade |
| **US-06** Assumir Falta de Informação sem Inventar | EPIC-03 (Assistente IA / RAG) | RNF02 (Privacidade / Fiabilidade) | Confiabilidade, Segurança da Informação |
```[cite: 14, 16, 20, 24]

---

### 2. `Definition of Done` (colar logo abaixo da tabela no `README.md`)
```markdown
## 8. Definition of Done (DoD)
Uma tarefa (Issue) só pode passar para a coluna **Done** no quadro Kanban quando cumprir todos estes critérios:
- [ ] A funcionalidade ou documentação foi implementada numa branch separada.
- [ ] Foi aberto um *Pull Request* e revisto por pelo menos 1 colega de equipa.
- [ ] Os critérios de aceitação BDD (`DADO QUE / QUANDO / ENTÃO`) foram validados.
- [ ] Qualquer uso relevante de IA foi registado em `docs/AI_LOG.md`.
```[cite: 15, 21]

---

### 3. Configurar as Labels e a Milestone no GitHub (2 minutos)
No teu repositório no GitHub:
1. Vai ao separador **Issues** > **Milestones** > **New milestone**.
   * **Title:** `M1 - Requisitos`
   * **Description:** `Visão do Produto, Backlog no Kanban e User Stories com BDD.`
   * Clica em **Create milestone**.
2. Vai ao separador **Issues** > **Labels** e confirma/cria estas 7 etiquetas (se ainda não existirem):
   * `epic`, `user-story`, `bug`, `documentation`, `frontend`, `backend`, `ai-rag`[cite: 20].
3. Entra nas tuas 9 Issues (podes selecionar várias de uma vez com as caixas de verificação à esquerda em *Issues*) e:
   * Em **Milestone**, escolhe `M1 - Requisitos`.
   * Em **Labels**, marca `epic` para as 3 EPICs e `user-story` (mais `frontend`/`backend`/`ai-rag` conforme o tema) para as 6 User Stories.

*(E no quadro Kanban, se quiseres, troca só a `US-06` pela `US-02` na coluna `Ready for Sprint` para a ordem lógica de programação fazer mais sentido[cite: 24].)*

Quando terminares, se quiseres, manda-me um print do `README.md` ou da aba *Issues* para eu dar o visto final!
