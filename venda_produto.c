#include <stdio.h>
#include <string.h>

int main(){
    int quantidade=0, quantidade_total=0, i=1;
    float valor_unitario=0, valor_venda=0, maior_valor=0, valor_total=0;
    char produto[100], produto_maior_venda[100];
    
    while (i == 1)
    {
        printf ("Digite o produto:\n");
        scanf ("%s", produto);
     
        printf ("Digite a quantidade de %s.\n", produto);
        scanf ("%i", &quantidade);
    
        printf ("Digite o valor unitário de %s.\n", produto);
        scanf ("%f", &valor_unitario);
    
        valor_venda = quantidade * valor_unitario;
        printf ("\nO valor da venda de %s é R$%.2f", produto, valor_venda);
        if(valor_venda > maior_valor){
            maior_valor = valor_venda;
            strcpy(produto_maior_venda, produto);
        }
        printf ("\nDeseja adicionar outro produto? Digite 1 para Sim e 0 para Não\n");
        scanf ("%i", &i);
        valor_total += valor_venda;
        quantidade_total += quantidade;
    }
    
    printf ("\nQuantidade total de itens vendidos é de %i.", quantidade_total);
    printf ("\nO maior valor de venda foi R$%.2f em %s.", maior_valor, produto_maior_venda);
    printf ("\nO valor total da venda é R$%.2f.", valor_total);
    
    return 0;
}