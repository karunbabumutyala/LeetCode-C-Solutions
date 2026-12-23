//METHOD ---1
bool isAnagram(char* s, char* t) {
    int s1[256]={0};
    while(*s)
    {
        s1[*s]++;
        s++;
    }
    while(*t)
    {
        s1[*t]--;
        t++;
    }
    for(int i=0;i<=255;i++)
    {
        if(s1[i]!=0)
        {
            return 0;
        }
    }
    return 1;
    
}


//METHOD ----2
int cmp(const void *a,const void *b)
{
    return ((*(char*)a) - (*(char*)b));
}
bool isAnagram(char* s, char* t) {
    char *p1 =calloc(sizeof(*s),strlen(s)+1);
    char *p2 =calloc(sizeof(*t),strlen(t)+1);
    strcpy(p1,s);
    strcpy(p2,t);
    qsort(p1,strlen(p1),sizeof(*p1),cmp);
    qsort(p2,strlen(p2),sizeof(*p2),cmp);
    if(strcmp(p1,p2)==0)
    {
        return true;
    }
    return false;
}
