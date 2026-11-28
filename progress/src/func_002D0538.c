extern char D_00636260[];
extern char D_0055EDE0[];

char *func_002D0538(u8 *ap) {
    char *cp = D_00636260;
    s32 i;

    for (i = 0; i < 6; i++) {
        *cp++ = D_0055EDE0[*ap >> 4];
        *cp++ = D_0055EDE0[*ap++ & 0xf];
        *cp++ = ':';
    }
    *--cp = 0;
    return D_00636260;
}
