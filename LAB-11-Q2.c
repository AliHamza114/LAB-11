#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[30];
    char director[50];
    int year;
    float rating;
};

int main() {

    struct Movie movies[100];
    int count = 0;
    int choice;
    char searchGenre[30];

    while (1) {
        printf("\n1. Add Movie\n");
        printf("2. Search by Genre\n");
        printf("3. Display All Movies\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter Title: ");
            scanf("%s", movies[count].title);

            printf("Enter Genre: ");
            scanf("%s", movies[count].genre);

            printf("Enter Director: ");
            scanf("%s", movies[count].director);

            printf("Enter Year: ");
            scanf("%d", &movies[count].year);

            printf("Enter Rating: ");
            scanf("%f", &movies[count].rating);

            count++;
            printf("Movie Added!\n");
        }

        else if (choice == 2) {
            printf("Enter Genre to search: ");
            scanf("%s", searchGenre);

            int found = 0;
            int i;
            for (i = 0; i < count; i++) {
                if (strcmp(movies[i].genre, searchGenre) == 0) {
                    printf("\nTitle: %s\n", movies[i].title);
                    printf("Director: %s\n", movies[i].director);
                    printf("Year: %d\n", movies[i].year);
                    printf("Rating: %.1f\n", movies[i].rating);
                    found = 1;
                }
            }

            if (!found)
                printf("No movies found in this genre.\n");
        }

        else if (choice == 3) {
            if (count == 0) {
                printf("No movies added yet.\n");
            } else {
            	int i;
                for (i = 0; i < count; i++) {
                    printf("\nMovie %d:\n", i+1);
                    printf("Title: %s\n", movies[i].title);
                    printf("Genre: %s\n", movies[i].genre);
                    printf("Director: %s\n", movies[i].director);
                    printf("Year: %d\n", movies[i].year);
                    printf("Rating: %.1f\n", movies[i].rating);
                }
            }
        }

        else if (choice == 4) {
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}

