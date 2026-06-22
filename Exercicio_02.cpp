Exercício 1:

// a) Declare a variável fPtr como ponteiro para um objeto do tipo float:
float *fPtr;

// b) Atribua o endereço da variável numero1 à variável de ponteiro fPtr:
fPtr = &numero1;

// c) Imprima o valor do objeto apontado por fPtr:
std::cout << *fPtr << std::endl;

// d) Atribua o valor do objeto apontado por fPtr à variável numero2:
numero2 = *fPtr;

// e) Imprima o valor de numero2:
std::cout << numero2 << std::endl;

// f) Imprima o endereço de numero1:
std::cout << &numero1 << std::endl;

// g) Imprima o endereço armazenado em fPtr. O valor impresso é igual ao endereço de numero1?
std::cout << fPtr << std::endl;
Sim, o valor é o mesmo, pois em (b) você fez o ponteiro guardar justamente o endereço de numero1

// ------------------------------------------------------------------------------------------------------------- //

Exercício 2:

// Erros Identificados:
    Troca de valores (linhas 7-9):
    A função processar() está trocando os endereços locais dos ponteiros a e b, e não os valores
    das variáveis x e y lá da main. Para trocar os valores originais, é preciso usar a desreferenciação (*)

    Cálculo da Soma (linha 10):
    O código tenta somar dois ponteiros (a + b), o que é ilegal em C++.
    O correto é somar os valores apontados por eles (*a + *b).

    Ponteiro não inicializado (linha 16 e 24):
    Na main, o ponteiro soma é declarado, mas não aponta para lugar nenhum (ponteiro solto).
    Ao passar ele para a função e tentar escrever em *soma, o programa causará um erro de segmentação (crash).

// Correção:
#include <iostream>
using namespace std;

// Usar o operador * para acessar e modificar os valores
void processar(int* a, int* b, int* soma) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;

    *soma = *a + *b;
}

int main() {
    int x, y, resultadoSoma;
    int* soma = &resultadoSoma; // O ponteiro agora aponta para um endereço válido

    cout << "Digite o primeiro numero: ";
    cin >> x;
    cout << "Digite o segundo numero: ";
    cin >> y;

    // Passamos os endereços de x e y, e o ponteiro soma
    processar(&x, &y, soma);

    cout << "Valores apos troca:\n";
    cout << "X = " << x << endl;
    cout << "Y = " << y << endl;
    cout << "Soma = " << *soma << endl;

    return 0;
}