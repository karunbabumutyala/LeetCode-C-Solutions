int titleToNumber(char* columnTitle) {
    int sum = 0;
    char *s = columnTitle;
    while (*s)
    {
        sum = sum*26 +(*s - 'A'+1);
        s++;
    }

   return sum; 
}
