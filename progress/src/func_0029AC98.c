extern unsigned char D_00618839[];   /* _ctype_ + 1 (newlib ctype table) */

/* inet_addr-style dotted-quad parser: returns 0xFFFFFFFF (INADDR_NONE) on error */
u32 func_0029AC98(const char *cp)
{
    register u32 val, base, n;
    register unsigned char c;
    u32 parts[4], *pp = parts;
    int digits;
    u32 i;

again:
    val = 0;
    base = 10;
    digits = 0;
    if (*cp == '0') {
        cp++;
        digits = 1;
        base = 8;
    }
    if (*cp == 'x' || *cp == 'X') {
        base = 16;
        cp++;
    }
    while ((c = *cp) != 0) {
        if (D_00618839[c] & 4) {
            if (base == 8 && (c == '8' || c == '9'))
                return 0xFFFFFFFF;
            val = val * base + (c - '0');
            cp++;
            digits = 1;
        } else if (base == 16 && (D_00618839[c] & 0x44)) {
            val = (val << 4) + (c + 10 - ((D_00618839[c] & 2) ? 'a' : 'A'));
            cp++;
            digits = 1;
        } else
            break;
    }
    if (!digits)
        return 0xFFFFFFFF;
    if (*cp == '.') {
        if (pp >= parts + 4 || val > 0xFF)
            return 0xFFFFFFFF;
        *pp++ = val, cp++;
        goto again;
    }
    if (*cp != 0 && !(D_00618839[c] & 8))
        return 0xFFFFFFFF;
    *pp++ = val;
    n = pp - parts;
    if (n > 4)
        return 0xFFFFFFFF;
    val = 0;
    for (i = 0; i < n; i++) {
        val <<= 8;
        val |= parts[i] & 0xFF;
    }
    return val;
}
