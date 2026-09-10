# hello-fltk
> Aplikacja "Witaj w świecie FLTK"

![Obraz](hello-fltk.png)

## Projekt C++ z FLTK

Prosta aplikacja z interfejsem graficznym napisana w języku C++ z użyciem biblioteki [FLTK](https://www.fltk.org) (Fast Light Toolkit).

## Wymagania
* Kompilator **C++** wspierający standard C++17 (lub nowszy)
* Zainstalowana biblioteka **FLTK** (wersja 1.4)
* Narzędzie budowania: **CMake**

## Instalacje zależności
* **Linux (Debian):** `sudo apt install fltk`
* **Linux (Mint):** `sudo apt install fluid cmake`
* **Linux (EL):** `sudo dnf install gcc g++ make cmake fltk-fluid`
* **macOS (Homebrew):** `brew install fltk`
* **Windows:** Pobierz ze strony [FLTK](https://www.fltk.org) lub zainstaluj przez vcpkg.

## Kompilacja (CMake) i uruchomienie

1. Sklonuj repozytorium i przejdź do folderu projektu `hello-fltk`.
   ```bash
   git clone https://github.com/dastamu/hello-fltk.git
   git clone git@github.com:dastamu/hello-fltk.git
   gh repo clone dastamu/hello-fltk

   cd hello-fltk
   ``` 
2. Utwórz folder na pliki budowania:
   ```bash
   mkdir build && cd build
   ```
3. Skonfiguruj projekt:
   ```bash
   cmake ..
   ```
4. Skompiluj program i opuść katalog `build`:
   ```bash
   cmake --build .

   cd ..
   ```
5. Zrób kroki 2...4 jednocześnie
   ```bash
   rm -rf build; mkdir build; cd build; cmake ..; make; cd ..
   ```
6. Uruchom aplikację
   ```
   ./build/hello-fltk

   ./build/hello-fltk -V
    Version: v0.0.1-3-gc0fe4f2
   ```

## Szybkie kompilowanie ręczne (g++ z pkg-config) i uruchomienie
Jeśli nie używasz CMake, możesz skompilować plik `main.cpp` poniższym poleceniem i uruchomić aplikację:
```bash
g++ src/main.cpp -o hello-fltk $(fltk-config --ldflags --cxxflags)

./hello-fltk
```

## Licencja
[Licencja](LICENSE) MIT

## Autor
**dastamu** – [Profil GitHub](https://github.com/dastamu)
