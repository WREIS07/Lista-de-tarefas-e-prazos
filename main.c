
#include <stdio.h>

struct Tarefa
{
    int id;
    char nome[50];
    char descricao[100];
    char prazo[20];
    int concluida;
};

int main()
{
    struct Tarefa tarefas[50];

    int quantidade = 0;
    int opcao;
    int proximoId = 1;
    int id;
    int encontrado;

    do
    {
        printf("\n========== LISTA DE TAREFAS ==========\n");
        printf("1 - Cadastrar nova tarefa\n");
        printf("2 - Listar tarefas\n");
        printf("3 - Consultar tarefa\n");
        printf("4 - Marcar tarefa como concluida\n");
        printf("5 - Excluir tarefa\n");
        printf("0 - Sair\n");

        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
            case 1:
                if (quantidade < 50)
                {
                    tarefas[quantidade].id = proximoId;

                    printf("\nNome da tarefa: ");
                    scanf("%s", tarefas[quantidade].nome);

                    printf("Descricao: ");
                    scanf("%s", tarefas[quantidade].descricao);

                    printf("Prazo: ");
                    scanf("%s", tarefas[quantidade].prazo);

                    tarefas[quantidade].concluida = 0;

                    quantidade++;
                    proximoId++;

                    printf("\nTarefa cadastrada com sucesso!\n");
                }
                else
                {
                    printf("\nLimite de tarefas atingido!\n");
                }
                break;

            case 2:
                if (quantidade == 0)
                {
                    printf("\nNenhuma tarefa cadastrada.\n");
                }
                else
                {
                    printf("\n========== TAREFAS CADASTRADAS ==========\n");

                    for (int i = 0; i < quantidade; i++)
                    {
                        printf("\nID: %d\n", tarefas[i].id);
                        printf("Nome: %s\n", tarefas[i].nome);
                        printf("Descricao: %s\n", tarefas[i].descricao);
                        printf("Prazo: %s\n", tarefas[i].prazo);

                        if (tarefas[i].concluida == 1)
                        {
                            printf("Status: Concluida\n");
                        }
                        else
                        {
                            printf("Status: Pendente\n");
                        }
                    }
                }
                break;

            case 3:
                printf("\nDigite o ID da tarefa: ");
                scanf("%d", &id);

                encontrado = 0;

                for (int i = 0; i < quantidade; i++)
                {
                    if (tarefas[i].id == id)
                    {
                        printf("\n========== TAREFA ENCONTRADA ==========\n");
                        printf("ID: %d\n", tarefas[i].id);
                        printf("Nome: %s\n", tarefas[i].nome);
                        printf("Descricao: %s\n", tarefas[i].descricao);
                        printf("Prazo: %s\n", tarefas[i].prazo);

                        if (tarefas[i].concluida == 1)
                        {
                            printf("Status: Concluida\n");
                        }
                        else
                        {
                            printf("Status: Pendente\n");
                        }

                        encontrado = 1;
                    }
                }

                if (encontrado == 0)
                {
                    printf("\nTarefa nao encontrada!\n");
                }
                break;

            case 4:
                printf("\nDigite o ID da tarefa: ");
                scanf("%d", &id);

                encontrado = 0;

                for (int i = 0; i < quantidade; i++)
                {
                    if (tarefas[i].id == id)
                    {
                        tarefas[i].concluida = 1;
                        encontrado = 1;

                        printf("\nTarefa marcada como concluida!\n");
                    }
                }

                if (encontrado == 0)
                {
                    printf("\nTarefa nao encontrada!\n");
                }
                break;

            case 5:
                printf("\nDigite o ID da tarefa que deseja excluir: ");
                scanf("%d", &id);

                encontrado = 0;

                for (int i = 0; i < quantidade; i++)
                {
                    if (tarefas[i].id == id)
                    {
                        for (int j = i; j < quantidade - 1; j++)
                        {
                            tarefas[j] = tarefas[j + 1];
                        }

                        quantidade--;
                        encontrado = 1;

                        printf("\nTarefa excluida com sucesso!\n");
                        break;
                    }
                }

                if (encontrado == 0)
                {
                    printf("\nTarefa nao encontrada!\n");
                }
                break;

            case 0:
                printf("\nEncerrando programa...\n");
                break;

            default:
                printf("\nOpcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
