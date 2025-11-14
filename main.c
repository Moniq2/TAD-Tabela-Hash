#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tabelahash.h"
#define M 7

int main(void)
{
    Aluno** tabela = (Aluno**)calloc(M, sizeof(Aluno*));
    if (!tabela) {
        printf("Erro ao alocar tabela!\n");
        return 1;
    }

    hsh_insere(tabela, 101, "Ana Paula", "A1", "ana@ifce.com");
    hsh_insere(tabela, 102, "Carlos", "B2", "carlos@ifce.com");
    hsh_insere(tabela, 103, "Beatriz", "A1", "beatriz@ifce.com");
    hsh_insere(tabela, 104, "Daniel", "C3", "daniel@ifce.com");
    hsh_insere(tabela, 105, "Ana Clara", "B2", "ana.clara@ifce.com");
    hsh_insere(tabela, 106, "Moniq", "B4", "moniq@ifce.com");
    hsh_insere(tabela, 107, "Marcos", "B4", "marcos@ifce.com");
    hsh_insere(tabela, 108, "Zaio Luz de Sol de La Molina Pereira Costa Mendes da Silva Araujo", "B4", "Zaio@ifce.com");
    hsh_insere(tabela, 109, "Sthefany", "B4", "sther@ifce.com");

    printf("Todos os alunos:\n\n");
    hsh_lista_todos(tabela);
    printf("Temos %d alunos.\n\n", hsh_conta_alunos(tabela));

    printf("Existe uma aluna chama Sthefany?\n");
    if (hsh_busca_por_nome(tabela, "Sthefany"))
    {
        printf("Sim! \nInformacoes da Aluna:\n");
        hsh_imprime_aluno(tabela, "Sthefany");
    }
    
    printf("\nO aluno Zaio foi expulso! Remova este sujeito da lista!\n");
    if (hsh_remove(tabela, 108))
    {
        printf("Removido.\n\n");
    }

    printf("Agora temos %d alunos e o fator de carga da lista eh %.1f\n", hsh_conta_alunos(tabela), hsh_fator_carga(tabela));
    return 0;

    printf("Vamos remover todos!!\n");
    hsh_lista_todos(tabela);
    hsh_lista_todos(tabela);
    printf("Ninguem. :(");
}