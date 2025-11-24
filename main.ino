#include <EEPROM.h>

/*
  Program steruje silnikiem (ESC) na podstawie impulsów z czujnika Halla
  i sygnałów z potencjometru przepustnicy. Główne funkcjonalności:
  - Pomiar prędkości obrotowej (RPM) na podstawie impulsów Halla.
  - Uśrednianie odstępów czasowych między impulsami.
  - Ograniczanie (redukcja) PWM gdy przyrost RPM jest zbyt duży (ochrona/smooth).
  - Sterowanie rampą narastania/opadania PWM.
  - Zapisywanie i odczyt konfiguracji w EEPROM.
*/

/*
  === UWAGI DOT. STYLU I NAZW ===
  - Zmienna konfiguracyjna silaRedukcji (wcześniej reductionGain/reductionFactor)
    określa skalę przeliczenia "nadwyżki wzrostu...","message":"Update main.ino file with new content","owner":"lanoszkaa-afk","path":"main.ino","repo":"arduino_esc"}