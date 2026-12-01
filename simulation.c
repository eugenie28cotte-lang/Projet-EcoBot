
#define NL 10
#define NC 20
#define OBSTACLE '#'

// Deplacer le drone ou le robot
void deplacerEngin(
    char touche,
    char grille[NL][NC],
    int *ligne,
    int *colonne)
{
    int nl = *ligne;
    int nc = *colonne;

    switch (touche)
    {
        case 'z':
        case 'Z':
            nl--;
            break;

        case 's':
        case 'S':
            nl++;
            break;

        case 'q':
        case 'Q':
            nc--;
            break;

        case 'd':
        case 'D':
            nc++;
            break;

        default:
            return;
    }

    // Verifier les limites
    if (nl < 0 || nl >= NL ||
        nc < 0 || nc >= NC)
    {
        return;
    }

    // Verifier les obstacles
    if (grille[nl][nc] == OBSTACLE)
    {
        return;
    }

    // Mettre a jour la position
    *ligne = nl;
    *colonne = nc;
}
