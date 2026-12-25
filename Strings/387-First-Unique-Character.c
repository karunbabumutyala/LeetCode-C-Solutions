int firstUniqChar(char* s) {
    int freq[26]={0};
    int i=0;
    while(s[i])
    {
        freq[s[i]- 'a']++;
        i++;
    }
    i=0;
    while(s[i])
    {
        if(freq[s[i]-'a']==1)
        {
            return i;
        }
        i++;
    }
    return -1;
}
