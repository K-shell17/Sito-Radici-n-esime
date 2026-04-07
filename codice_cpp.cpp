//libreria input/output
#include <iostream>
//libreria nuova di math.h per le funzioni matematiche
#include <cmath>
//server per sscanf
#include <cstdio>
//per sleep
#include <thread>
#include <chrono>
//libreria per string
#include <string>

using namespace std;
// per non ripeterlo a ogni sleep
using std::this_thread::sleep_for;
using std::chrono::seconds;

int main() {
    //dichiaro le variabili
    //a = numero reale; b= numero immaginario
    double a, b;
    cout<< "Vuoi inserire i valori separati (1) o direttamente l'equazione a+bi (2)?"<<endl;
    //dichiaro la variabile scelta
    int scelta;
    cin>>scelta;
    if (scelta==1)
    {
        //faccio inserire separatamente
        cout<<"Inserisci la parte reale:";
        cin>>a;
        cout<<"Inserisci la parte immaginaria:";
        cin>>b;
    }
    else if (scelta==2)
    {
        //inserimento come equazione a+bi
        cout<<"Inserisci l'equazione: ";
        //dichiaro la variabile dove sara' contenuta
        string equazione;
        cin>>equazione;
        //variabili temporanee per il parsing
        char segno, i_char;
        // sscanf legge l'equazione e separa: parte reale, segno e parte immaginaria
        sscanf(equazione.c_str(), "%lf%c%lf%c", &a, &segno, &b, &i_char);
        if (segno=='-')
        {
            //inverto il segno di b cosi da avere sempre +
            b = -b;
        }
        //stampo l'interpretazione
        cout<<"Parte reale: "<< a << endl;
        cout<<"Parte immaginaria: "<<b<<endl;
    }
    else
    {
        cout<<"Scelta non valida!"<<endl;
        return 0;
    }
    //calcolo il modulo z= radice di (a^2+b^2)
    double z = sqrt(pow(a,2)+pow(b,2));
    cout<<"Calcolo del modulo..."<<endl;
    sleep_for(seconds(2));
    cout<<"Il modulo vale: "<<z<<endl;
    //calcolo dell'angolo con la tangente
    double angolo = atan2(b, a);
    cout<<"Calcolo dell'angolo..."<<endl;
    sleep_for(seconds(2));
    cout<<"L'angolo vale..."<<angolo<<endl;
    
    //inserimento indice
    cout<<"Inserisci l'indice della radice"<<endl;
    int n;
    cin>>n;
    
    //calcolo il modulo della radice
    double p_radice = pow(z, 1.0/n);
    
    //CALCOLO TUTTE LE RADICI
    //creo un ciclo che finisce solo quando k=n-1
    for(int k=0;k<n;k++)
    {
        //calcolo "fi con k"
        double phi = (angolo + 2*M_PI*k)/n;
        //calcolo seno e coseno
        double coseno_phi = cos(phi);
        double seno_phi = sin(phi);
        //calcolo parte reale ed immaginaria della radice
        double reale = p_radice * coseno_phi;
        double immaginaria = p_radice * seno_phi;
        //stampo passo passo i risultati
        cout<<"Radice n. "<<k+1<<endl;
        cout<<"Phi con k = "<<phi<<endl;
        cout<<"coseno phi con k = "<<coseno_phi<<endl;
        cout<<"seno phi con k = "<<seno_phi<<endl;
        cout<<"Forma trigonometrica: W_"<<k+1<<" = "<<p_radice<< " * (cos("<<phi<<") + i*sin("<<phi<<"))"<<endl;
        //li converto in forma cartesiana z= a+bi
        cout<<"Forma cartesiana: W_"<<k+1<< " = "<<reale<<" + "<< immaginaria<<"i"<<endl;
    }
    system("pause");
}
