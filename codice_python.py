#libreria input/output (in python è integrata)
#libreria nuova di math.h per le funzioni matematiche
import math
#server per sscanf (in python usiamo parsing manuale)
#per sleep
import time
#libreria per string (in python è integrata)

# per non ripeterlo a ogni sleep (equivalente)
def sleep_for(seconds):
    time.sleep(seconds)

def main():
    #dichiaro le variabili
    #a = numero reale; b= numero immaginario
    a = 0.0
    b = 0.0

    print("Vuoi inserire i valori separati (1) o direttamente l'equazione a+bi (2)?")
    #dichiaro la variabile scelta
    scelta = int(input())

    if scelta == 1:
        #faccio inserire separatamente
        print("Inserisci la parte reale:", end="")
        a = float(input())
        print("Inserisci la parte immaginaria:", end="")
        b = float(input())

    elif scelta == 2:
        #inserimento come equazione a+bi
        print("Inserisci l'equazione: ", end="")
        #dichiaro la variabile dove sara' contenuta
        equazione = input()

        #variabili temporanee per il parsing
        segno = '+'
        i_char = 'i'

        # parsing manuale simile a sscanf
        # esempio: 3+4i oppure 3-4i
        if '+' in equazione:
            parts = equazione.split('+')
            a = float(parts[0])
            b = float(parts[1].replace('i', ''))
            segno = '+'
        elif '-' in equazione[1:]:
            # attenzione al segno della parte reale
            idx = equazione[1:].find('-') + 1
            a = float(equazione[:idx])
            b = float(equazione[idx:].replace('i', ''))
            segno = '-'

        if segno == '-':
            #inverto il segno di b cosi da avere sempre +
            b = -b

        #stampo l'interpretazione
        print("Parte reale:", a)
        print("Parte immaginaria:", b)

    else:
        print("Scelta non valida!")
        return

    #calcolo il modulo z= radice di (a^2+b^2)
    z = math.sqrt(pow(a, 2) + pow(b, 2))
    print("Calcolo del modulo...")
    sleep_for(2)
    print("Il modulo vale:", z)

    #calcolo dell'angolo con la tangente
    angolo = math.atan2(b, a)
    print("Calcolo dell'angolo...")
    sleep_for(2)
    print("L'angolo vale...", angolo)

    #inserimento indice
    print("Inserisci l'indice della radice")
    n = int(input())

    #calcolo il modulo della radice
    p_radice = pow(z, 1.0 / n)

    #CALCOLO TUTTE LE RADICI
    #creo un ciclo che finisce solo quando k=n-1
    for k in range(n):
        #calcolo "fi con k"
        phi = (angolo + 2 * math.pi * k) / n
        #calcolo seno e coseno
        coseno_phi = math.cos(phi)
        seno_phi = math.sin(phi)
        #calcolo parte reale ed immaginaria della radice
        reale = p_radice * coseno_phi
        immaginaria = p_radice * seno_phi

        #stampo passo passo i risultati
        print("Radice n.", k + 1)
        print("Phi con k =", phi)
        print("coseno phi con k =", coseno_phi)
        print("seno phi con k =", seno_phi)
        print("Forma trigonometrica: W_", k + 1, " = ", p_radice,
              " * (cos(", phi, ") + i*sin(", phi, "))", sep="")
        #li converto in forma cartesiana z= a+bi
        print("Forma cartesiana: W_", k + 1, " = ", reale, " + ", immaginaria, "i", sep="")

    input("Premi invio per uscire...")

#esecuzione del programma
if __name__ == "__main__":
    main()