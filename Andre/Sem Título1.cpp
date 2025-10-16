#include <stdio.h>
#include <stdlib.h>
#include <conio2.h>
#include <ctype.h>
#include <string.h>

struct TpProd
{
	int Cod, Estoque;
	char Descr[30];
	float Preco;
};


void CadProduto(char Arq[80])
{
	TpProd Prod;
	FILE * PtrProd = fopen(Arq,"ab");
	printf("\n # # # Cadastro de Produtos # # #\n");
	printf("Codigo: ");
	scanf("%d",&Prod.Cod);
	while(Prod.Cod>0)
	{
		printf("Descrição: ");
		fflush(stdin);
		gets(Prod.Descr);
		printf("Qtde em Eestoque: ");
		scanf("%d",&Prod.Estoque);
		printf("Preco: ");
		scanf("%f",&Prod.Preco);
		fwrite(&Prod,sizeof(TpProd),1,PtrProd);
		printf("\nCodigo: ");
		scanf("%d",&Prod.Cod);
	}
	fclose(PtrProd);
}

void Verifica(char Arq[80])
{
	FILE * PtrArq;
	
	PtrArq = fopen(Arq,"rb");
	if(PtrArq == NULL)
	{
		printf("Arquivo Nao aberto!!!\n");
		printf("\nDeseja crialo: \n");
		if(toupper(getche())== 'S')
		{
			PtrArq = fopen(Arq,"wb");
			printf("Arquivo criado!!!\n");
			fclose(PtrArq);
			getch();
			
		}
	}
	else
		{
			printf("Arquivo pronto para uso!!!\n");
			fclose(PtrArq);
		}
	getch();
}

void NomeArquivo(char Caminho[80])
{
	printf("Caminho/Nome do Arquivo: \n");
	fflush(stdin);
	gets(Caminho);
			
	
}


int main()
{
	char NomeArq[80];
	NomeArquivo(NomeArq);
	Verifica(NomeArq);
	CadProduto(NomeArq);
	return 0;
	
}

