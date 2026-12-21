# Arquitetura do Sistema — App MNSR Digital

## 1. Arquitetura em 3 Camadas
O sistema está dividido em três camadas independentes para separar o ecrã da lógica e dos dados (Alta Coesão e Baixo Acoplamento):

| Camada | O que faz | Exemplos no nosso projeto |
| :--- | :--- | :--- |
| **1. Apresentação (UI / Controllers)** | Recebe os pedidos do utilizador e mostra os resultados no ecrã. | `RoteiroController`, `QRCodeController` |
| **2. Lógica de Negócio (Services)** | Contém as regras, cálculos e validações do museu. | `ServicoRoteiro`, `ValidadorQRCode`, `CalculadorAfluencia` |
| **3. Persistência (Repositories)** | Guarda e lê os dados das obras e salas na base de dados local (suporta modo offline). | `RepositorioObra`, `RepositorioSala` |

---

## 2. Diagrama de Classes (Estrutura)
Este diagrama mostra os objetos principais do museu e como se ligam entre si:

```mermaid
classDiagram
    class Obra {
        +String id
        +String titulo
        +String autor
        +int duracaoMinutos
        +getDetalhes()
    }

    class Roteiro {
        +String id
        +int tempoMaximo
        +adicionarObra(Obra o)
    }

    class ServicoRoteiro {
        +gerarRoteiro(int tempo, String perfil) Roteiro
    }

    class Sala {
        +String id
        +String nome
        +int lotacaoAtual
        +verificarEstado() String
    }

    class GuiaIA {
        +responderPergunta(String pergunta, Obra o) String
    }

    Roteiro "1" *-- "*" Obra : contém
    Sala "1" o-- "*" Obra : expõe
    ServicoRoteiro ..> Roteiro : cria
    GuiaIA ..> Obra : consulta
```

---

## 3. Diagrama de Sequência (Fluxo da US-01: Gerar Roteiro)
Este diagrama mostra a troca de mensagens entre as 3 camadas ao longo do tempo quando o visitante gera um roteiro:

```mermaid
sequenceDiagram
    autonumber
    actor Visitante
    participant UI as RoteiroController (Apresentação)
    participant Srv as ServicoRoteiro (Negócio)
    participant Repo as RepositorioObra (Persistência)

    Visitante->>UI: Seleciona tempo (ex: 30 min) e perfil
    activate UI
    UI->>Srv: gerarRoteiro(tempo, perfil)
    activate Srv
    Srv->>Repo: buscarObrasDisponiveis()
    activate Repo
    Repo-->>Srv: Lista de obras (cache local offline)
    deactivate Repo
    Srv-->>UI: Roteiro otimizado (<= 30 min)
    deactivate Srv
    UI-->>Visitante: Mostra roteiro no ecrã
    deactivate UI
```

---

## 4. Decisões Arquiteturais (ADRs)
As decisões técnicas relevantes e os seus trade-offs estão documentados na pasta `docs/adr/`:
- [`ADR-001`](docs/adr/ADR-001.md): Adoção de Arquitetura em 3 Camadas com Caching Local Offline-First.
````[cite: 23, 24, 25, 26, 31]

Assim que guardares isto no `ARQUITETURA.md` e criares o `docs/adr/ADR-001.md`, podes mandar-me o material da **Sessão 5** para fecharmos o dia e eu gerar-te o PDF resumo completo!
