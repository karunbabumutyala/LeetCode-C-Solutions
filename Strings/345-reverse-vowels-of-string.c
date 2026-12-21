bool isvowel(char ch)
{
    switch(ch)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
                    return 1;
        
    }
    return 0;
}
char* reverseVowels(char* s) {
    char * start =s,*end = s+strlen(s)-1;
    while(start<=end)
    {
        // METHOD -1
      /*  //first vowel
        while(*start)
        {
            if(isvowel(*start))
                break;
            start++;
        }
        
        
        //last vowel
        while(start<=end)
        {
            if(isvowel(*end))
            {
                char t = *start;
                *start = *end;
                *end = t;
                break;
            }
            end--;
        }
        
        start++;
        end--;*/
        
        //METHOD -2
        
        //find the first vowel    
        while(start < end && !isvowel(*start))
            start++;
        
           // Find last vowel
        while(start < end && !isvowel(*end))
            end--;

        // Swap vowels
        if(start < end)
        {
            char t = *start;
            *start = *end;
            *end = t;

            start++;
            end--;
        }
    }
    return s;
    
}
