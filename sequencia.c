#include <stdio.h>
/* Este programa organiza os numeros que o usuario colocar em 4 grupos:
 [0 . . . 25], [26 . . . 50], [51 . . . 75] e [76 . . . 100]. */
int main()
{
    float num;
    int quantidade, i=1, primeiro=0, segundo=0, terceiro=0, quarto=0, invalido=0;

    printf("Ola, esse programa ira organizar os numeros que voce colocar em 4 grupos!\nQuantos numeros voce quer?\n");
    scanf ("%d", &quantidade);
    
    for (i=1; i <= quantidade; i++) {
        printf("\nNumero %d:", i);
        scanf ("%f", &num);
        if (num >= 0 && num <= 25) {
            primeiro++;
            continue;
        }
        else if (num >= 26 && num < 50) {
            segundo++;
            continue;
        }
        else if (num >= 51 && num < 75) {
            terceiro++;
            continue;
        }
        else if (num >= 76 && num < 100) {
            quarto++;
            continue;
        } 
        else if (num < 0 || num > 100) {
            invalido++;
            continue;
        }
    }
        printf("\n[0 . . . 25]=%d \n[26 . . . 50]=%d \n[51 . . . 75]=%d \n[76 . . . 100]=%d \nInvalidos:%d", primeiro, segundo, terceiro, quarto, invalido);
    return 0;
}