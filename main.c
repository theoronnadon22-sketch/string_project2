#include <stdio.h>
#include <string.h>
int main(void) {
    char firstname[30];
    int arr;
    printf("Please enter your first name: ");
    fgets(firstname, sizeof(firstname), stdin);
    arr = strlen(firstname);
    firstname[arr -1 ] = '\0';
    printf("Your first name is %s\n", firstname);
    printf("The first letter of your name is %c\n", firstname[0]);
    char food[30];
    printf("Please enter your favorite food: ");
    fgets(food, sizeof(food), stdin);
    printf("Your favorite food is really %s", food);
    char name1[30], name2[30], name3[62];
    int size;
    printf("Please enter a new name cause I don't like the old one: ");
    fgets(name1, sizeof(name1), stdin);
    size = strlen(name1);
    name1[size - 1] = '\0';
    printf("Also give yourself a lastname: ");
    fgets(name2, sizeof(name2), stdin);
    size = strlen(name2);
    name2[size - 1] = '\0';
    strcpy(name3, name1);
    strcat(name3, " ");
    strcat(name3, name2);
    size = strlen(name3);
    printf("Your new full name is %s\n", name3);
    printf("Your name has %d characters\n", size - 1);
    char word[16];
    int big = 0;
    printf("Please enter any word you want: ");
    fgets(word, sizeof(word), stdin);
    big = strlen(word);
    word[big] = '\0';
    if (big >= 0) {
        printf("%c = %d\n", word[0], word[0]);
    }
    if (big >= 1) {
        printf("%c = %d\n", word[1], word[1]);
    }
    if (big >= 2) {
        printf("%c = %d\n", word[2], word[2]);
    }
    if (big >= 3) {
        printf("%c = %d\n", word[3], word[3]);
    }
    if (big >= 4) {
        printf("%c = %d\n", word[4], word[4]);
    }
    if (big >= 5) {
        printf("%c = %d\n", word[5], word[5]);
    }
    if (big >= 6) {
        printf("%c = %d\n", word[6], word[6]);
    }
    if (big >= 7) {
        printf("%c = %d\n", word[7], word[7]);
    }
    if (big >= 8) {
        printf("%c = %d\n", word[8], word[8]);
    }
    if (big >= 9) {
        printf("%c = %d\n", word[9], word[9]);
    }
    if (big >= 10) {
        printf("%c = %d\n", word[10], word[10]);
    }
    if (big >= 11) {
        printf("%c = %d\n", word[11], word[11]);
    }
    if (big >= 12) {
        printf("%c = %d\n", word[12], word[12]);
    }
    if (big >= 13) {
        printf("%c = %d\n", word[13], word[13]);
    }
    if (big >= 14) {
        printf("%c = %d\n", word[14], word[14]);
    }
    if (big >= 15) {
        printf("%c = %d\n", word[15], word[15]);
    }
    if (big >= 16) {
        printf("%c = %d\n", word[16], word[16]);
    } else {
        printf("This is the amount of ASCII");
    }

}