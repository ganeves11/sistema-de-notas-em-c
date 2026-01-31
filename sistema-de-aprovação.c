#include <stdio.h>


float inseriNotas(){
    
    float nota1, nota2, nota3, nota4, media;
    printf("Nota1: ");
    scanf("%f",&nota1);
    
    printf("Nota2: ");
    scanf("%f",&nota2);
    
    printf("Nota3: ");
    scanf("%f",&nota3);
    
    printf("Nota4: ");
    scanf("%f",&nota4);
    
    media = (nota1 + nota2 + nota3 + nota4) / 4;
    
    return media;
}

void exibirResultado(float media){

    printf("\nMédia: %.1f", media);
    
    if(media>=7 && media <=10){
        printf("\nAPROVADO");
    }else if(media>=5 && media <=7){
        printf("\nRECUPERAÇAO");
    }else if(media>=0 && media <=5){
        printf("\nREPROVADO");
    }else{
        printf("\nMédia inválida!");
    }

}


int main()
{

    float media = inseriNotas();
    exibirResultado(media);
    

}
