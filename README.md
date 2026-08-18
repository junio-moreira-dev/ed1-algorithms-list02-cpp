# ED1 — Lista de Exercícios 02 (C++)

Resoluções e testes dos algoritmos da Lista 02 de Estruturas de Dados 1.

---

## 📁 Estrutura

```text
ed1-algorithms-list02-cpp/
├── CMakeLists.txt
├── README.md
└── src/
    ├── Exer01_PrefixSum.cpp
    ├── Exer02_MaxProfit.cpp
    ├── Exer03_RotateRight.cpp
    └── Exer04_ProductExceptSelf.cpp

# ED1 — Algorithms — Lista 02

Cada arquivo `.cpp` é autônomo e contém:

1. **Lógica pura** (algoritmo usando STL)
2. `onlineJudge()` (leitura com `cin` e escrita com `cout`)
3. `runExer...()` (bateria de testes automatizados locais)

## 📝 Exercícios

| Arquivo | Problema | Complexidade |
|---|---|---|
| `Exer01_PrefixSum.cpp` | Soma cumulativa do vetor | $O(n)$ |
| `Exer02_MaxProfit.cpp` | Melhor momento para compra/venda de ações | $O(n)$ |
| `Exer03_RotateRight.cpp` | Rotacionar vetor à direita em $k$ posições | $O(n)$ |
| `Exer04_ProductExceptSelf.cpp` | Produto do vetor exceto o próprio elemento | $O(n)$ |

## 🚀 Como Executar no CLion

1. Recarregue o CMake (**Reload CMake Project**).
2. Selecione o exercício desejado no seletor de alvos de execução.
3. Clique em **Run** (▶).

> **Dica:** Para alternar entre testes locais e entrada do juiz online, comente/descomente as chamadas dentro do `int main()` do arquivo.
