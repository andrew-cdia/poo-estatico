#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Carro
{
    public:
    int Identificacao;
    string Modelo;
    string Piloto;
    float Motor;
    float v0;
    float Velocidade;
    float Distancia;
    double aceleracao;
    static int qtd_carros;

    public:
    Carro(){}

    Carro(
        int Identificacao,
        string Modelo,
        string Piloto,
        float Motor,
        float Velocidade
    )
    {
        srand(time(0));

        this->Identificacao  = Identificacao;
        this->Modelo = Modelo;
        this->Piloto = Piloto;
        this->Motor = Motor;
        this->v0 = Velocidade;
        this->Velocidade = Velocidade;
        this->Distancia = 0;
        this->aceleracao = 0.1 + rand() / RAND_MAX;
        qtd_carros++;
    }

    ~Carro()
    {
        this->Distancia = 0;
        this->Velocidade = this->v0;
        qtd_carros--;
    }

    void Acelerar()
    {
        this->Velocidade += aceleracao * Motor;
        this->Distancia += Velocidade;
    }    
};