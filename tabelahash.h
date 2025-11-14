#ifndef __TAD_TABELA_HASH__
#define __TAD_TABELA_HASH__

typedef struct aluno {
    int mat;
    char nome[100];
    char turma[4];
    char email[31];
    struct aluno* prox;
} Aluno;

    // 1. Calcula o hash de uma chave primária
    static int hash(int mat);

    // 2. Busca um aluno por matrícula e retorna o ponteiro para a estrutura, caso exista.
    Aluno* hsh_busca(Aluno** tab, int mat);

    // 3. Insere um aluno na tabela de dispersão, caso a matrícula já exista, atualizar os dados do aluno.
    Aluno* hsh_insere(Aluno** tab, int mat, char* nome, char* tel, char* email);

    // 4. Remover aluno pela matrícula
    int hsh_remove(Aluno** tab, int mat);

    // 5. Imprime dados de um uníco Índice.
    void hsh_imprime(Aluno** tab, int i);

    // 5.1 Imprime dados de um aluno específico procurando pelo nome.
    void hsh_imprime_aluno(Aluno** tab, char* nome);

    // 6. Listar todos os alunos.
    void hsh_lista_todos(Aluno** tab);

    // 7. Contar número de alunos na tabela
    int hsh_conta_alunos(Aluno** tab);

    // 8. Buscar aluno por nome (busca parcial)
    Aluno* hsh_busca_por_nome(Aluno** tab, char* nome);

    // 9. Limpar/liberar toda a tabela
    void hsh_limpa_tabela(Aluno** tab);

    // 10. Calcular fator de carga da tabela
    float hsh_fator_carga(Aluno** tab);

    // 11. Verificar se tabela está vazia
    int hsh_vazia(Aluno** tab);

#include "tabelahash.c"
#endif
