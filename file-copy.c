/* Copy one file into another (Unit 5 notes)
 * Concept : fopen, fgetc, fputc, fclose, EOF
 * Run     : create a file named abc.txt first, then run; the copy is xyz.txt
 */
#include <stdio.h>

int main() {
    FILE *fp1, *fp2;
    int c;   /* int (not char) so that EOF can be detected correctly */

    fp1 = fopen("abc.txt", "r");
    if (fp1 == NULL) {
        printf("Could not open abc.txt. Create it first.\n");
        return 1;
    }
    fp2 = fopen("xyz.txt", "w");
    if (fp2 == NULL) {
        printf("Could not create xyz.txt\n");
        fclose(fp1);
        return 1;
    }

    while ((c = fgetc(fp1)) != EOF) {
        fputc(c, fp2);
    }

    fclose(fp1);
    fclose(fp2);
    printf("File copied successfully\n");
    return 0;
}
