#include <iostream>
#include <cstdlib>
#include <ctime>

int main(){
    srand(static_cast<unsigned int>(time(nullptr)));

    int escolha;
    std::cout << "------------------------------------" << std::endl;
    std::cout << "         PEDRA PAPEL TESOURA        " << std::endl;
    std::cout << "------------------------------------" << std::endl;

    std::cout << "1. Pedra\n2. Papel\n3. Tesoura\n0. Sair" << std::endl;
    std::cin >> escolha;

    if(escolha != 0){
        while(escolha != 0){
            int oponente;
            switch(escolha){
                case 1:{
                    std::cout << "\nVocê escolheu << PEDRA >>" << std::endl;
                    oponente = rand() % 3 + 1;
                    if(escolha == oponente)
                        std::cout << "Empate! O oponente escolheu << PEDRA >>\n" << std::endl;
                    else if(oponente == 2)
                        std::cout << "Você Perdeu! O oponente escolheu << PAPEL >>.\n" << std::endl;
                    else 
                        std::cout << "Você Ganhou! O oponente escolheu << TESOURA >>.\n" << std::endl;
                    
                    break;
                }
                case 2:{
                    std::cout << "\nVocê escolheu << PAPEL >>" << std::endl;
                    oponente = rand() % 3 + 1;
                    if(escolha == oponente)
                        std::cout << "Empate! O oponente escolheu << PAPEL >>\n" << std::endl;
                    else if(oponente == 1)
                        std::cout << "Você Ganhou! O oponente escolheu << PEDRA >>.\n" << std::endl;
                    else 
                        std::cout << "Você Perdeu! O oponente escolheu << TESOURA >>.\n" << std::endl;
                    
                    break;
                }
                case 3:{
                    std::cout << "\nVocê escolheu << TESOURA >>" << std::endl;
                    oponente = rand() % 3 + 1;
                    if(escolha == oponente)
                        std::cout << "Empate! O oponente escolheu << TESOURA >> \n" << std::endl;
                    else if(oponente == 2)
                        std::cout << "Você Ganhou! O oponente escolheu << PAPEL >>.\n" << std::endl;
                    else 
                        std::cout << "Você Perdeu! O oponente escolheu << PEDRA >>.\n" << std::endl;
                    
                    break;
                }
                default: 
                    std::cout << "\nOpção Inválida! Escolha novamente.\n" << std::endl;
                    break;
            }
            std::cout << "1. Pedra\n2. Papel\n3. Tesoura\n0. Sair" << std::endl;
            std::cin >> escolha;
        }
    }

    std::cout << "Fim de Jogo!!!" <<std::endl;

    return 0;
}