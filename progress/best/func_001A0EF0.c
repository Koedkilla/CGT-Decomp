void func_001A0E50(char *b, u32 length)
{
    while (length--)
        *b++ = 0;
}

u32 func_001A0E80(const char *s1, const char *s2)
{
    const char *s = s1;
    const char *c;

    while (*s1) {
        for (c = s2; *c; c++) {
            if (*s1 == *c)
                break;
        }
        if (*c)
            break;
        s1++;
    }
    return s1 - s;
}

char *func_001A0EF0(const char *searchee, const char *lookfor)
{
    if (*searchee == 0) {
        if (*lookfor)
            return NULL;
        return (char *)searchee;
    }
    while (*searchee) {
        u32 i;

        i = 0;
        while (1) {
            if (lookfor[i] == 0)
                return (char *)searchee;
            if (lookfor[i] != searchee[i])
                break;
            i++;
        }
        searchee++;
    }
    return NULL;
}

s32 func_001A0BB0(void);
void func_001B4208(s32);

void func_001A0BE0(void)
{
    func_001B4208(func_001A0BB0());
}
