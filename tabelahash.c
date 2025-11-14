#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tabelahash.h"

#define M 7

static int hash(int mat) {
    return mat % M;
}

Aluno* hsh_busca(Aluno** tab, int mat)
{
    int index = hash(mat);
    Aluno* p = tab[index];
    while (p != NULL)
    {
        if (p->mat == mat)
            return p;
        p = p->prox;
    }
    return NULL;
}

Aluno* hsh_insere(Aluno** tab, int mat, char* nome, char* turma, char* email) 
{
    int i = hash(mat);
    Aluno* p = tab[i];
    while (p != NULL)
    {
        if (p->mat == mat) //Se o aluno já existe, atualiza os dados.
        {
            strcpy(p->email, email);
            strcpy(p->turma, turma);
            return p;
        }
        p = p->prox;
    }

    //Se não havia aluno existente com a matrícula, cria um novo.
        p = (Aluno*)malloc(sizeof(Aluno));
        strcpy(p->email, email);
        strcpy(p->nome, nome);
        strcpy(p->turma, turma);
        p->mat = mat;

        p->prox = tab[i];
        tab[i] = p;

        return p;
}

int hsh_remove(Aluno** tab, int mat)
{
    if (!tab) return 0;
    int index = hash(mat);
    Aluno* a = tab[index];
    Aluno* ant = NULL;

    while (a != NULL)
    {
        if (a->mat == mat)
        {
            break;
        }
        ant = a;
        a = a->prox;   
    }
    if (a == NULL) return 0;
    
    //Se for o primeiro elemento da lista.
    if (ant == NULL)
    {
        tab[index] = a->prox;
    }
    else // Se estiver no meio ou no final.
    {
        ant->prox = a->prox;
    }
    free(a);
    return 1;
}

void hsh_imprime(Aluno** tab, int i) 
{
    if (tab == NULL) return;
    Aluno* a = tab[i];

    while (a != NULL)
    {
        printf("Nome: %s \nTurma: %s\nMatricula: %d \nEmail: %s \n", a->nome, a->turma, a->mat, a->email);
        a = a->prox;
    }
}

void hsh_imprime_aluno(Aluno** tab, char* nome) 
{
    Aluno* a = hsh_busca_por_nome(tab, nome);
    printf("Nome: %s \nTurma: %s\nMatricula: %d \nEmail: %s \n", a->nome, a->turma, a->mat, a->email);
}

void hsh_lista_todos(Aluno** tab)
{
    if (tab == NULL) return;

    for (int i = 0; i < M; i++)
    {
        if (tab[i] == NULL) continue;
        hsh_imprime(tab, i);
    }
}

int hsh_conta_alunos(Aluno** tab) 
{
    if (tab == NULL) return 0;
    int cont = 0;

    for (int i = 0; i < M; i++)
    {
        Aluno* p = tab[i];
        while (p != NULL)
        {
            cont++;
            p = p->prox;
        }
    }
    return cont;
}

Aluno* hsh_busca_por_nome(Aluno** tab, char* nome)
{
    if (tab == NULL) return NULL;
    for (int i = 0; i < M; i++)
    {
        Aluno* p = tab[i];
        while (p != NULL)
        {
            if (strcmp(nome, p->nome) == 0) return p;
            p = p->prox;
        } 
    }
    printf("Não foi possivel encontrar o aluno!");
    return NULL;
}

void hsh_limpa_tabela(Aluno** tab)
{
    if (tab == NULL) return;
    for (int i = 0; i < M; i++)
    {
        Aluno* p = tab[i];
        while (p != NULL)
        {
            Aluno* prox = p->prox;
            free(p);
            p = prox;
        }   
    }
    free(tab);
    tab = NULL;
}

float hsh_fator_carga(Aluno** tab)
{
    return ((float)hsh_conta_alunos(tab) / M);
}

//Verifica se a tabela está vazia, se ela nem existir, retorna -1.
int hsh_vazia(Aluno** tab)
{
    if (tab == NULL)
    {
        return -1;
    }
    
    for (int i = 0; i < M; i++)
        if (tab[i] != NULL) return 0; 

    return 1;
}
