#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define PI 3.1415
#include <string.h>




int main(){ 
    int n1 , n2 , op ;

    printf("\n\nBEM VINDO a nossa calculadoraPara dar inicio as atividade escolha a operaçao desejada :\n\n1_adiçao.\n\n2_subtraçao.\n\n3_multiplicaçao\n\n4_divisao.\n\n\nDigite sua escolha: ");
    scanf("%d", &op);

    do
    {
        

        if ((n1<=4) && (n2<=4) || (n1!=0) && (n2!=0))
        {   
                switch (op)
            {
                case 1:
                        printf("digite os numeros para a Adiçao.\n\nDigite o primeiro numero: ");
                        scanf("%d",&n1);
                        printf("Digite o segundo numero: ");
                        scanf("%d",&n2);
                        printf("\n\nO resultado é : %d .", n1+n2);
                        
                    break;
                
                case 2:
                        printf("digite os numeros para a Subtraçao.\n\nDigite o primeiro numero: ");
                        scanf("%d",&n1);
                        printf("Digite o segundo numero: ");
                        scanf("%d",&n2);
                        printf("\n\nO resultado é : %d .", n1-n2);
                        
                    break;

                case 3:
                        printf("digite os numeros para a multiplicaçao.\n\nDigite o primeiro numero: ");
                        scanf("%d",&n1);
                        printf("Digite o segundo numero: ");
                        scanf("%d",&n2);
                        printf("\n\nO resultado é : %d .", n1*n2);
                        
                    break;

                case 4:
                        printf("digite os numeros para a Divisao.\n\nDigite o primeiro numero: ");
                        scanf("%d",&n1);
                        printf("Digite o segundo numero: ");
                        scanf("%d",&n2);
                        printf("\n\nO resultado é : %d .", n1/n2);
                        
                    break;
                
                default:
                    printf("INVALIDO");
                    break;
            }
           
        }else {
            printf("\n\nO NUMERO DIGITADO É INVALIDO.\n\nTente novamente\n\n");
        }

        printf("\n\ndigite 0 para sair ou escolha outra operaçao : ");
        scanf("%d", &op);
        
        
        
    }while (op!=0);
    

    

   



    return(0);
}

