#define DETECTNULL(X) (((X) - 0x0101010101010101UL) & ~(X) & 0x8080808080808080UL)

char *func_0019CAC4(const char *s1, int i) {
    const unsigned char *s = (const unsigned char *)s1;
    unsigned char c = i;
    unsigned long mask;
    unsigned long *aligned_addr;

    if (!((long)s & 7)) {
        mask = ((unsigned long)c << 8) + c;
        mask = (mask << 16) + mask;
        mask = (mask << 32) + mask;
        aligned_addr = (unsigned long *)s;
        while (!(DETECTNULL(*aligned_addr) || DETECTNULL(*aligned_addr ^ mask)))
            aligned_addr++;
        s = (unsigned char *)aligned_addr;
    }
    while (*s && *s != c)
        s++;
    if (*s == c)
        return (char *)s;
    return NULL;
}
