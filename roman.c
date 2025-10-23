char* intToRoman(int num) {
    // Static buffer large enough for the largest Roman numeral (3999 -> "MMMCMXCIX")
    static char res[20];
    res[0] = '\0';

    // Values and corresponding symbols
    int values[] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    char *symbols[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};

    // Build the Roman numeral greedily
    for (int i = 0; i < 13; i++) {
        while (num >= values[i]) {
            num -= values[i];
            strcat(res, symbols[i]);
        }
    }

    return res;
}
