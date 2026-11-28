/*
 * Predložak teme para. Osoba A ga kopira u topics/pPP.c (PP = broj para, npr. p01).
 * Zatim u kopiji:
 *   1. zamijeni SVAKI "pPP" brojem para (npr. p01) — ima ih dva u zadnjem redu
 *   2. upiši naziv teme: obje teme para, npr. "Fizika / Životinje"
 *   3. zamijeni TODO tekstove svojim pitanjem i odgovorima
 *   4. postavi broj točnog odgovora: 0 = A, 1 = B, 2 = C, 3 = D
 * Osoba B kasnije doda svoje pitanje kao novi element niza, ispod pitanja osobe A.
 */
#include "quiz.h"

static const Question pitanja[] = {
    {"Tko je otkrio gravitaciju?",
     {"Donald Trump", "Xi Ji Ping", "Mark Cuban", "Isaac Newton"}, 3},
    {"Koja životinja ima četri noge i rep a svi je vole?",
     {"Pasi", "Lavovi", "Tigrovi", "Majmuni"}, 0},
    {"Koja je brzina svjetlosti?",
     {"300000km/s", "0", "50km/h", "10000m/s"}, 0},
     {"Koja je velicina ekrana najbolja?",
     {"15inch", "13inch", "16inch", "velicina nije bitna"}, 3},
};

const Topic topic_p13 = {"p13", "Fizika / Životinje", pitanja, BROJ(pitanja)};
