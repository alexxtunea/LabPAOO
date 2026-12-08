# Laborator 7

## Cerinta
Să se proiecteze o aplicație demonstrativă în cadrul căreia să fie abordate următoarele subiecte (discutate la laborator):

- supraîncărcarea operatorilor (obligatoriu pentru operatorul de atribuire, i.e., copy+move assignment operators!)
- moștenire, funcții virtuale, funcții pur virtuale, interfețe (minim 2 subclase!)
- namespaces.

Fiecare item (de mai sus) abordat este notat cu 2 puncte. Se acordă 1 punct pentru respectarea structurii impuse a directoarelor încărcate pe cloud repository și commit-uri făcute organizat, respectiv 3 puncte pentru CMakeLists.txt-uri făcute corect.

Termen de predare: săptămâna 9.

## Unde se gaseste fiecare subiect

| Subiect | Unde |
|---------|------|
| Copy si move assignment | `Publication::operator=` (`lib/src/Publication.cpp`) |
| Alt operator supraincarcat | `operator<<` (`lib/src/Publication.cpp`) |
| Interfata | `Printable` (`lib/include/Printable.h`) |
| Functie pur virtuala | `Printable::print`, `Publication::type` |
| Functie virtuala suprascrisa | `print` in `Book` si `Magazine` |
| Mostenire, 2 subclase | `Book` si `Magazine` mostenesc `Publication` |
| Namespace | `biblioteca` |

`Book` si `Magazine` nu isi definesc propriul `operator=`: cel generat de compilator apeleaza automat
operatorul din `Publication` si copiaza/muta si membrii proprii.

## Structura

```
lab7-mostenire/
├── CMakeLists.txt
├── lib/                 # biblioteca statica "biblioteca"
│   ├── CMakeLists.txt
│   ├── include/         # Printable.h, Publication.h, Book.h, Magazine.h
│   └── src/             # Publication.cpp, Book.cpp, Magazine.cpp
└── app/                 # executabilul "lab7"
    ├── CMakeLists.txt
    └── main.cpp
```

## Cum se ruleaza

Din radacina repository-ului:

```
cd lab7-mostenire
cmake -S . -B build
cmake --build build
./build/app/lab7
```
