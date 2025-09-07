//Emerson Raul Ventura Castillo

#include<iostream>

//Mostrar array: Declara int numeros[6] = {1,2,3,4,5,6}; y muestra su contenido en una línea
/*
int main(){

    int numeros[6] = {1,2,3,4,5,6};

    for(int numero : numeros) std::cout<< numero << std::endl; 
    return 0;
}
*/

//Suma y promedio: Dado float valores[4], calcula la suma y el promedio.
/*
int main(){

    float numeros[4] = {7.5,8.2,9.5,3.85};
    float suma = 0;

    for(int i = 0; i < 4; i++) suma += numeros[i]; 
    std::cout<< "La suma es: " << suma << std::endl; 
    std::cout<< "El promedio es: " << suma/4 << std::endl; 
    return 0; 
}
*/

//Máximo: Encuentra el máximo en int arr[7].
/*
int main(){

    int numeros[7] = {1,5,7,9,8,10,4};
    int maximo = numeros[0];

    for(int i = 0; i < 7; i++){
        if(maximo < numeros[i]){
            maximo = numeros[i];
        }
    } 
    
    std::cout<< "El maximo es: " << maximo << std::endl; 
    return 0; 
}
*/

//Contar pares: Cuenta cuántos elementos pares hay en un array.
/*
int main(){

    int numeros[5] = {1,2,3,4,5};
    int pares = 0;

    for(int i = 0; i < 5; i++){
        if(numeros[i] % 2 == 0){
            pares ++;
        }
    } 
    
    std::cout<< "la cantidad de pares son: " << pares << std::endl; 
    return 0; 
}
*/

/*Insertar en posición (simular un “array con tamaño válido”): Dado int a[10]
con n elementos válidos, inserta x en la posición pos moviendo los elementos a la
derecha.*/
int main(){

    int a[10] = {1,2,3,4,5,7,8,9,10};
    int x = 6;
    int pos = 5;

    for(int i = 8; i >= 0; i--){
        a[i+1 ]= a[i];
        if(a[i] == a[pos]){
            a[i] = x;
            break;
        }

    }
    
    for(int numero: a) std::cout<< numero << std::endl; 
    return 0; 
}


