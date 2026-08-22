#include <FL/Fl.H>
#include <FL/Fl_Window.H>
#include <FL/Fl_Box.H>

int main(int argc, char **argv) {
    // 1. Tworzenie głównego okna programu (szerokość, wysokość, tytuł)
    Fl_Window *window = new Fl_Window(340, 180, "FLTK Hello World");
    
    // 2. Tworzenie widgetu tekstowego (pozycja x, pozycja y, szerokość, wysokość, tekst)
    Fl_Box *box = new Fl_Box(20, 40, 300, 100, "Hello, World of FLTK!");
    
    // 3. Formatowanie tekstu
    box->box(FL_UP_BOX);         // Wygląd ramki wokół tekstu
    box->labelfont(FL_BOLD);     // Pogrubiona czcionka
    box->labelsize(24);          // Rozmiar czcionki
    
    // 4. Zamknięcie definicji okna
    window->end();
    
    // 5. Wyświetlenie okna na ekranie
    window->show(argc, argv);
    
    // 6. Uruchomienie głównej pętli zdarzeń FLTK
    return Fl::run();
}

