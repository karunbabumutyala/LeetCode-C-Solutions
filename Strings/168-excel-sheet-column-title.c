void reverse(char *start,char *end)
{
    while(start<=end)
    {
        char t = *start;
        *start = *end;
        *end = t;
        start++;
        end--;
    }

}
char* convertToTitle(int columnNumber) {
    char *res = NULL;
    int n = columnNumber;
    int c=0;
    while(n)
    {
        res = realloc(res,c+2);
        res[c+1]=0;
        int num = n%26;
        if(num == 0)
        {
            res[c]='Z';
            n--;
        }
        else
        {
            res[c]=num+'A'-1;
        }
       //printf("%d  ",n);
        c++;
         n/=26;
    }
    reverse(res,res+strlen(res)-1);
    return res;
    
}
