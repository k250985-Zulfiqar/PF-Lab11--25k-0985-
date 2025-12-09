#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[20];
    char director[30];
    int year;
    float rating;
};

int main() {
    struct Movie m[50];
    int count = 0, choice;
    char g[20];
    int i,f;

    do {
        printf("\n1. Add Movie\n2. Search by Genre\n3. Show All\n4. Exit\nChoice: ");
        scanf("%d", &choice);

        if (choice == 1) {
        	printf("\n");
            printf("Title: ");    
			scanf(" %[^\n]", m[count].title);
            printf("Genre: ");    
			scanf("%s", m[count].genre);
            printf("Director: "); 
			scanf(" %[^\n]", m[count].director);
            printf("Year: ");     
			scanf("%d", &m[count].year);
            printf("Rating: ");   
			scanf("%f", &m[count].rating);
            count++;
        }

        else if (choice == 2) {
            printf("Enter Genre: ");
            scanf("%s", g);

            for (i = 0, f = 0; i < count; i++) {
                if (strcmp(m[i].genre, g) == 0) {
                    printf("\n%s | %s | %s | %d | %.1f\n",m[i].title, m[i].genre, m[i].director,m[i].year, m[i].rating);
                    f = 1;
                }
                if (i == count - 1 && f == 0)
                    printf("No movies found.\n");
            }
        }

        else if (choice == 3) {
            for (i = 0; i < count; i++)
                printf("\n%s | %s | %s | %d | %.1f\n", m[i].title, m[i].genre, m[i].director,m[i].year, m[i].rating);
        }
        printf("\n")

    } while (choice != 4);

    return 0;
}

