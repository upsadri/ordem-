/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int buscaLinear(int arr[], int tam, int alvo){
    for(int i = 0; i < tam; i++){
        
        if(arr[i] == alvo) {
        return i;
        }
    }
    return -1;
}
int main()
{
    int pedidos[] = {10, 5, 2, 1, 9, 8, 7};
    int alvo;
    printf("qual seu numero");
    scanf("%d", &alvo);
    int tam = 6;
    int pos = buscaLinear(pedidos, tam, alvo);
    printf("\nseu numero %d", alvo);
    if(pos != -1){
        printf("\nposicão dos seus numeros %d", pos);    
    }
    else{
        printf("\nnumero não encontrado..");
    }
    
}
    