#include<iostream>
int addition(int a ,int b){
    return a + b;
}

int mult(int a ,int b){
    return a * b;
}

int divis(int a ,int b){
    return a/b;
}


int main(){
    int a;
    int b;
    int tab[8] = {1,2,3,4,5,6,6,7};

    std::cout << "Entrez un nombre : ";
    std::cout << "\na: ";
    std::cin >> a;
    std::cout << "\nb: ";
    std::cin >> b;


    std::cout << "resultat : ";
    std::cout << "\nADDITION : " << addition(a,b);
    std::cout << "\nMULTIPLICATION : " <<   mult(a,b);
    std::cout << "\nDIVISION : " <<   divis(a,b);

    for(int i=0; i<8; i++){
        std::cout << "\n" << tab[i];
    }
}
