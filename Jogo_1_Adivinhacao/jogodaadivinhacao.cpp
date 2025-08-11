// Jogo da Adivinhação
// para não usar coisas repetitivas vão dizer para o programa que estamos usando algumas funções padrões do c++
// para isso vamos usar o using namespace std; ou std:: antes de cada função

#include <iostream>
using namespace std; // isso permite que usemos std::cout sem precisar escrever std:: toda vez

int main() { // função principal do C++
    //cout << ""<< endl; 
    // std::endl; serve para pular uma linha
    // antes do cout, temos que colocar a função std::, std::cout
    cout << "****************************************" << endl;
    cout << "* Bem-vindos ao Jogo da Adivinhação! *" << endl;
    cout << "****************************************" << endl;
    
    const int NUMERO_SECRETO = 42; // número secreto que o jogador deve adivinhar

    int chute;
    cout << "Qual seu chute? " << endl;
    cin >> chute; // lê o chute do jogador
    cout << "O valor do seu chute é: " << chute << endl; // exibe o chute do jogador

    bool acertou = chute == NUMERO_SECRETO; // verifica se o chute é igual ao número secreto
    bool maior = chute > NUMERO_SECRETO; // verifica se o chute é maior que o número secreto

    if(acertou) {  
        cout << "Parabéns! Você acertou o número secreto!" << endl;
    } else if (maior) {
        cout << "Seu chute foi maior que o número secreto." << endl;
    } else {
        cout << "Seu chute foi menor que o número secreto." << endl;
    }
}