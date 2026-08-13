#include <iostream>

void billets(int tab[],int montant){
    int impiry[5];
    
    for (int i = 0; i < 5; i++)
    {
        int nb=montant/tab[i];
        montant %= tab[i];
        impiry[i]=nb;
    }
    

    for(int i=0; i<5; i++){
        std::cout << "\n" << tab[i];
        std::cout <<  " : " << impiry[i];
    }
}

int main()
{
    std::cout << "hello\n";
    int tab[5]={20000,10000,5000,2000,1000};
    int montant = 78000;

    billets(tab,montant);
    std::cout << "\n" ;
}