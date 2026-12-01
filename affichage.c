
#include <conio.h>

// Lire une touche du clavier
char lireTouche(void)
{
    char touche = '\0';

    if (_kbhit())
    {
        touche = _getch();
    }

    return touche;
}
