#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Box.H>
#include <FL/Fl_Button.H>
#include <FL/fl_ask.H> // Wymagany nagłówek dla okien dialogowych (fl_message)
#include <iostream>
#include "version.h"

void show_version() {
    std::cout << " Version: " << APP_VERSION << "\n";
}

void show_help() {
    std::cout << " Sposób użycia:\n"
              << "   hello-fltk [opcje]\n\n"
              << " Opcje:\n"
              << "   -V, --version    Wyświetla wersję programu bazującą na tagu Git\n"
              << "   -h, --help       Wyświetla tę pomoc\n";
}

// Definicja funkcji callback z MessageBoxem
void button_callback(Fl_Widget* widget, void* data) {
    // Wyświetlenie natywnego okna komunikatu FLTK
    // Funkcja fl_message automatycznie przejmie ciemny motyw z aplikacji
    fl_message("Cliked!");
}

int main(int argc, char **argv) {

    // Sprawdzamy podane argumenty
    if (argc > 1) {
        std::string argument = argv[1];

        if (argument == "-V" || argument == "--version") {
            show_version();
            return 0; // Kończymy program sukcesem po wyświetleniu wersji
        } 
        else if (argument == "-h" || argument == "--help") {
            show_help();
            return 0; // Kończymy program po wyświetleniu pomocy
        } 
        else {
            std::cerr << "Błąd: Nieznana opcja '" << argument << "'\n";
            show_help();
            return 1; // Kończymy program z kodem błędu
        }
    }

    // 0. Motyw ciemny. Ustawienie schematu (np. "gtk+" lub "gleam" lepiej wygląda w ciemnych barwach)
    Fl::scheme("gtk+");

    // Definiowanie kolorów ciemnego motywu
    Fl::background(100, 100, 100);       // Tło główne (ciemny szary)
    Fl::background2(150, 150, 150);      // Tło pól tekstowych / list
    Fl::foreground(200, 200, 200);    // Kolor tekstu (jasny)

    // Opcjonalne nadpisanie domyślnie wyszarzonych kolorów
    // Fl::set_color(FL_BACKGROUND_COLOR, 45, 45, 45);
    // Fl::set_color(FL_FOREGROUND_COLOR, 240, 240, 240);
    // Fl::set_color(FL_INACTIVE_COLOR, 90, 90, 90);

    // 1. Tworzenie głównego okna programu (szerokość, wysokość, tytuł)
    Fl_Window *window = new Fl_Window(340, 180, "FLTK Hello World");
    
    // 2. Tworzenie widgetu tekstowego (pozycja x, pozycja y, szerokość, wysokość, tekst)
    Fl_Box *box = new Fl_Box(20, 20, 300, 80, "Hello, World of FLTK!");
    Fl_Button *btn = new Fl_Button(20, 120, 300, 25, "Clik Me");

    Fl_Box *boxver = new Fl_Box(20, 150, 300, 20, APP_VERSION);

    // 3. Formatowanie kontrolek
    box->box(FL_UP_BOX);         // Wygląd ramki wokół tekstu
    box->labelfont(FL_BOLD);     // Pogrubiona czcionka
    box->labelsize(24);          // Rozmiar czcionki
    
    btn->box(FL_FLAT_BOX);            // Całkowicie płaska ramka, brak cieni 3D
    btn->color(fl_rgb_color(125,125,125));         // Nieco jaśniejszy szary dla wyróżnienia z tła okna
    btn->selection_color(fl_rgb_color(80,80,80)); // Kolor przycisku w momencie jego wciskania
    btn->labelcolor(FL_WHITE);        // Biały kolor czcionki na przycisku

    // 4. Rejestracja funkcji callback
    btn->callback(button_callback, nullptr);

    // 5. Zamknięcie definicji okna
    window->end();
    
    // 6. Wyświetlenie okna na ekranie
    window->show(argc, argv);
    
    // 7. Uruchomienie głównej pętli zdarzeń FLTK
    return Fl::run();
}

