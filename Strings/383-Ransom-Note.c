// ------METHOD - 1------//
bool canConstruct(char* ransomNote, char* magazine) {
    //return strstr( magazine,ransomNote);
    char* r= ransomNote,*m = magazine;

    while(*r)
    {
        char *s =strchr(m,*r);
        if(s==NULL)
        {
            return 0;
        }
        memmove(s,s+1,strlen(s));

        r++;
    }

    return 1;
}
/
*****************************
*---------METHOD-2----------*
*****************************
bool canConstruct(char* ransomNote, char* magazine) {  
 int freq[26];
    while(*magazine)
    {
        freq[*magazine - 'a']++;
        magazine++;
    }
    
    while(*ransomNote)
    {
        if(freq[*ransomNote - 'a']==0)
        {
            return false;
        }
        freq[*ransomNote - 'a']--;
        ransomNote++;
    }
    return 1;
}
