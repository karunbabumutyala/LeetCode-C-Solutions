int lengthOfLastWord(char* s) {
    int c=0;
    char* start = s;
    s =s+strlen(s)-1;
    while((start <= s)&& *s==' ')
    {
        s--;
    }
    while((start <= s) && *s != ' ')
    {
        c++;
        s--;
    }
    return c;
}
