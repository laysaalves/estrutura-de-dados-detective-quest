# Solução do Detective Quest - Nível Novato
## Por Laysa Alves

Este é o código da solução do nível Novato do desafio Detective Quest, que implementa uma árvore binária para navegação dos cômodos de uma mansão misteriosa.

### Estrutura do Projeto

- `mansao.c`: Contém toda a implementação da árvore binária e as funções de navegação.

### Funcionalidades Implementadas

1. Árvore Binária para representação dos cômodos
2. Navegação interativa entre as salas
3. Interface via terminal com comandos simples (e/d/s)
4. Exibição do cômodo atual e opções disponíveis
5. Gerenciamento adequado de memória

### Como Compilar e Executar

```bash
# Compile o programa
gcc mansao.c -o mansao

# Execute o programa
./mansao
```

### Como Jogar

- Use `e` para ir para a sala à esquerda
- Use `d` para ir para a sala à direita
- Use `s` para sair da exploração

### Estrutura da Mansão

```
                Hall de Entrada
               /              \
      Sala de Estar    Sala de Jantar
      /           \    /            \
Biblioteca    Escritório    Cozinha    Jardim de Inverno
```

### Detalhes Técnicos

- Implementação em C puro
- Utilização de alocação dinâmica de memória
- Estrutura de árvore binária para navegação
- Interface via terminal para interação com o usuário