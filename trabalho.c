/**
 * @file Code2.c
 * @author Lucas Mathias Belini (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-09-18
 * 
 *  Faça um algoritmo que exiba todos números de 1 a 100.
 * 
 * @copyright Copyright (c) 2025
 * 
 */
/*
#include <stdio.h>
#include <stdlib.h>
int main(){
   int algoritmo = 0;
   int a;
   while(algoritmo <= 99){
    algoritmo++;
    printf("%i\n",algoritmo);
   }
    return 0;
}*/
/**
 * @file Code2.c
 * @author Lucas Mathias Belini (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-09-18
 * Faça um algoritmo que exiba todos números de 100 a 1.
 *  
 * 
 * @copyright Copyright (c) 2025
 * 
 */
/*
#include <stdio.h>
#include <stdlib.h>
int main(){
    int algoritmo = 101;
    while(algoritmo <= 101){
        algoritmo--;
        printf("%i\n",algoritmo);
        if(algoritmo == 1){
            break;
        }
    }
    return 0;
}
*/
/**
 * @file Code2.c
 * @author Lucas Mathias Belini (you@domain.com)
 * @brief 
 * @version 0.1
 * @date 2025-09-18
 * 
 *  Crie um algoritmo que exiba todos os números múltiplos
de 3 no intervalo de 1 a 322.
 * 
 * @copyright Copyright (c) 2025
 * 
 */
/*
#include <stdio.h>
#include <stdlib.h>
int main(){
    int multiplos = 3 * 0;
    while(multiplos <= 322){
        if(multiplos % 3 == 0){
            printf("%i\n",multiplos);
        }
        multiplos++;
    }
    return 0;
}*/
/*
#include <stdio.h>
#include <stdlib.h>
int main(){
    int a = 240;
    int calculo = 0;
    while(a < 730){
        calculo = a % 2;
        if(calculo == 0){
            printf("Par:%i\n",a);
            calculo++;
        }
        a++;
    }
    return 0;
}
*/
#include <stdio.h>  
#include <stdlib.h>
#include <math.h>
int main(){
    int iniciar = 0;
    int x;
    int calculo;
    int x2;
    printf("Digite um valor:");
    scanf("%i",&x);
    while(iniciar < 100){
        calculo = x * x;
        printf("%i\n",calculo);
        if(calculo < 0 && calculo < -0){
            printf("Negado\n");
        }
        iniciar++;
    }
    return 0;
}

