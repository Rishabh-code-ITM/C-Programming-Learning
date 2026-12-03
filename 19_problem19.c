// data.txt ko writing mode mein open karo.
// putc() se 'R' write karo.
// File close karo.
// File ko reading mode mein open karo.
// getc() se character read karo.
// Character print karo aur file close karo.


#include <stdio.h>

int main() {
    FILE *fp; // FILE ek data type hai aur *fp ek pointer
    char ch; // get c store karne ke liya bana hai maine
    fp = fopen("data.txt","w");  // file ka name agar hoga to usme store hoga orna yah file khud create kar lega aur w mode hai writing mode isme pahle ke data khatam ho jate hai

    if (fp == NULL)  // yah check karega ki file open to ho rahi hai na agar nahihui to NULL return ho jayega
    return 1;

    putc('R', fp); // putc() character R ko file mein write karta hai.
    fclose(fp); // writing ke baad file band

    fp = fopen("data.txt", "r");  // fir se file open kiya lekin reading mode me
    if (fp == NULL)               // yah check karega ki file open to ho rahi hai na agar nahihui to NULL return ho jayega
        return 1;

    ch = getc(fp); // Reads one character
    printf("Character: %c", ch);  // output de diya

    fclose(fp); // reading ke baad file band
    return 0;
}
