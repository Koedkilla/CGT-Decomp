#define DETECTNULL(X) (((X) - 0x0101010101010101UL) & ~(X) & 0x8080808080808080UL)

char *ovl_netgui_a_func_0019CDB0(char *, const char *);

char *func_0019C994(char *s1, const char *s2) {
    char *s = s1;

    if (!((long)s1 & 7)) {
        unsigned long *aligned_s1 = (unsigned long *)s1;

        while (!DETECTNULL(*aligned_s1))
            aligned_s1++;
        s1 = (char *)aligned_s1;
    }
    while (*s1)
        s1++;
    ovl_netgui_a_func_0019CDB0(s1, s2);
    return s;
}
