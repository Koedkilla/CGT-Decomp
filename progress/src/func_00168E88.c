typedef struct MbChar {
    u32 code;
    s32 len;
} MbChar;

extern s32 D_00F66DE4;

void func_00138AF8(s32);

void ovl_netgui_a_func_001683E8(void)
{
    func_00138AF8(D_00F66DE4);
}

s32 func_00168DC8(const u8 **pp, MbChar *out)
{
    const u8 *p;
    u32 c;
    u32 r;
    s32 n;
    s32 len;

    p = *pp;
    c = *p++;
    if (c == 0) {
        return 0;
    }
    if ((s8)c >= 0) {
        r = c;
        len = 1;
    } else {
        if (c < 0xC0) {
            return -1;
        }
        if (c < 0xE0) {
            r = c & 0x1F;
            n = 1;
            len = 2;
        } else if (c < 0xF0) {
            r = c & 0xF;
            n = 2;
            len = 3;
        } else if (c < 0xF8) {
            r = c & 7;
            n = 3;
            len = 4;
        } else {
            return -1;
        }
        do {
            c = *p++;
            if ((c & 0xC0) != 0x80) {
                return -1;
            }
            r = (r << 6) | (c & 0x3F);
        } while (--n);
    }
    *pp = p;
    if (out != NULL) {
        out->len = len;
        out->code = r;
    }
    return 1;
}

s32 func_00168E88(const u8 **pp, const u8 *start)
{
    const u8 *p;

    p = *pp;
    if (start == p) {
        return -1;
    }
    do {
        p--;
        if ((s8)*p >= 0) {
            break;
        }
        if (*p >= 0xC0 && *p < 0xF8) {
            break;
        }
    } while (start != p);
    *pp = p;
    return 0;
}

s32 func_00168ED8(const u8 **pp)
{
    const u8 *p = *pp;
    u8 b = *p++;
    s32 c;

    if ((s8)b >= 0) {
        c = b;
    } else if (b < 0xC2 || b > 0xF4) {
        c = -1;
    } else {
        s32 m = 0x40;

        c = b & 0x7F;
        do {
            c &= m - 1;
            m <<= 5;
            c = (c << 6) | (*p++ & 0x3F);
        } while (c >= m);
    }
    *pp = p;
    return c;
}
