/*A nested switch program where user enters continent (Asia, Europe) and then a
country inside it (Asia → Pakistan, India; Europe → France, Germany).*/

#include <stdio.h>
#include <string.h>

int main() {

    char continent, country;
    

    printf("To select a continent enter:\n    'A' for Asia\n    'E' for Europe\n");
    scanf(" %c", &continent);
    
    

    switch (continent)
    {
    case 'A':
        printf("Select your country:\n    Enter 'P' for Pakistan\n    Enter 'I' for India\n");
        scanf(" %c", &country);

        switch (country)
        {
        case 'P':
            printf("You have selected Pakistan");
            break;
        case 'I':
            printf("You have selected India.");
            break;
        
        default:
            printf("No country selected from Asia");
            break;
        }
        break;
    case 'E':

        printf("Select your country:\n    Enter 'F' for France\n    Enter 'G' for Germany\n");
        scanf(" %c", &country);

        switch (country)
        {
        case 'F':
            printf("You have selected France");
            break;
        case 'G':
            printf("You have selected Germany");
            break;
        
        default:
            printf("No country selected from Europe");
            break;
        }
        break;
    default:
        printf("No continent selected.");
        break;
    }

    return 0;
}