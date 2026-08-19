# ED1 — Algorithms — Lista 02

Exercícios de fixação de **Estrutura de Dados I** — Técnicas sobre vetores (prefix sum, sliding window, produtos acumulados).

> Instituto Federal do Triângulo Mineiro — Campus Patrocínio
> Curso: Tecnologia em Análise e Desenvolvimento de Sistemas — 3º Período
> Professor: Júnio Moreira

---

## 📁 Estrutura do Projeto

```
ed1-algorithms-list02-cpp/
├── CMakeLists.txt
├── README.md
└── src/
    ├── Exer01_PrefixSum.cpp
    ├── Exer02_MaxProfit.cpp
    ├── Exer03_RotateRight.cpp
    └── Exer04_ProductExceptSelf.cpp
```

Cada arquivo `.cpp` é **autônomo** (tem sua própria `main()`) e é compilado como um executável independente. Todos seguem o mesmo padrão de três blocos:

| Bloco | Responsabilidade |
|---|---|
| **Lógica pura** | Implementa o algoritmo em si, usando STL (`vector`, etc). Não faz `cin`/`cout`. |
| `onlineJudge()` | Adaptador: lê a entrada com `cin`, chama a lógica pura, imprime com `cout`. |
| `runExer...()` | Roda os exemplos do enunciado localmente e compara com o gabarito (`[PASSOU]` / `[FALHOU]`). |

---

## 📝 Exercícios

| # | Arquivo | Problema | Técnica | Complexidade |
|---|---|---|---|---|
| 1 | `Exer01_PrefixSum.cpp` | Soma cumulativa do vetor | Prefix sum | O(n) |
| 2 | `Exer02_MaxProfit.cpp` | Melhor momento para compra/venda de ações | Min corrente | O(n) |
| 3 | `Exer03_RotateRight.cpp` | Rotacionar vetor à direita em K posições | Aritmética modular | O(n) |
| 4 | `Exer04_ProductExceptSelf.cpp` | Produto do vetor exceto o próprio elemento | Prefix/suffix product | O(n) |

<details>
<summary><strong>Detalhes de cada exercício (entrada, saída e exemplo)</strong></summary>

### 1. Soma Cumulativa de Vetor
**Entrada:** N (tamanho) e o vetor `nums`.
**Saída:** vetor onde `soma[i]` é a soma de `nums[0..i]`.

```
Entrada          Saída
4                1 3 6 10
1 2 3 4
```

### 2. Melhor Momento para Comprar e Vender Ações
**Entrada:** N (dias) e o vetor `prices`.
**Saída:** o lucro máximo possível comprando em um dia e vendendo em um dia posterior. Se não houver lucro, exibe `0`.

```
Entrada          Saída
6                5
7 1 5 3 6 4
```

### 3. Rotação de Vetor à Direita
**Entrada:** N, K e o vetor `nums`.
**Saída:** o vetor após K rotações à direita.

```
Entrada          Saída
7 3              5 6 7 1 2 3 4
1 2 3 4 5 6 7
```

### 4. Produto de Vetor Exceto o Próprio Elemento
**Entrada:** N e o vetor `nums`.
**Saída:** vetor onde `resposta[i]` é o produto de todos os elementos exceto `nums[i]`, sem usar divisão.

```
Entrada          Saída
4                24 12 8 6
1 2 3 4
```

</details>

---

## 🚀 Como Executar no CLion

1. Abra o projeto e recarregue o CMake (**Reload CMake Project**, ícone de sincronizar que aparece ao editar o `CMakeLists.txt`).
2. No seletor de alvos de execução (topo da janela), escolha o exercício desejado.
3. Clique em **Run** (▶) ou **Debug** (🐞).

> **Dica:** cada arquivo alterna entre dois modos dentro do `int main()`:
> - **Modo teste local** (padrão): roda `runExer...()` com os exemplos do enunciado.
> - **Modo juiz online**: comente a chamada de `runExer...()` e descomente `onlineJudge()` antes de submeter no juiz.

```cpp
int main() {
    runExer01PrefixSum();  // <- modo teste local (ativo)
    // onlineJudge();      // <- modo juiz online (comentado)
    return 0;
}
```

---

## 💻 Como Executar pelo Terminal (sem CLion)

Caso prefira compilar manualmente com `g++`:

```bash
g++ -std=c++17 -Wall -Wextra -o exer01 src/Exer01_PrefixSum.cpp
./exer01
```

Para testar o modo juiz online via terminal, redirecione um arquivo de entrada:

```bash
echo "4
1 2 3 4" | ./exer01
```

---

## ✅ Pré-requisitos

- Compilador C++17 ou superior (GCC, Clang ou MSVC)
- CMake ≥ 3.20
- CLion (recomendado) ou qualquer IDE/editor de sua preferência

---

## 📚 Referência

Lista de exercícios original: *Exercícios de Fixação — Estrutura de Dados I* (11/08/2026).