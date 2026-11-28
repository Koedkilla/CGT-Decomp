/* Net GUI overlay (segment ovl_netgui_a): character-set helpers. */
extern u32 func_00323168[];
#define D_00323344 (func_00323168[0x1DC / 4])   /* what an invalid UTF-8 sequence decodes to */
#define D_00323348 (func_00323168[0x1E0 / 4])   /* what an invalid UTF-16 sequence decodes to */

u32 func_0011EE70(const u8 **pp);

/* number of characters in a UTF-8 string */
s32 func_0011EC10(const u8 *s)
{
    s32 n = 0;

    while (func_0011EE70(&s) != 0)
        n++;
    return n;
}

/* is it a JIS X 0208 code (both bytes 0x21..0x7E; with bit 15 set, only some rows)? = func_0011ECB0 */
static inline s32 IsJisCode(u16 c)
{
    u32 lo = c & 0x7F;
    u32 flag = c >> 15;
    u32 hi = (c >> 8) & 0x7F;

    if (hi < 0x21 || hi > 0x7E || lo < 0x21 || lo > 0x7E)
        return 0;
    if (flag) {
        if (hi == 0x22 || hi == 0x26 || hi == 0x27 || (hi >= 0x29 && hi <= 0x2B) || (hi >= 0x30 && hi <= 0x6D))
            return 0;
    }
    return 1;
}

/* ASCII, half-width katakana or a JIS code */
s32 func_0011ED70(u16 c)
{
    if (c < 0x80 || (c >= 0xA0 && c <= 0xDF))
        return 1;
    return IsJisCode(c);
}

/* reads one UTF-16 character (a surrogate pair comes back as hi << 16 | lo) */
u32 func_0011EE08(const u16 **pp)
{
    const u16 *p = *pp;
    u16 c = *p++;
    u32 ret;

    if (c >= 0xD800 && c <= 0xDBFF) {
        u16 c2 = *p++;

        if (c2 >= 0xDC00 && c2 <= 0xDFFF)
            ret = (c << 16) | c2;
        else
            ret = D_00323348;
    } else if (c >= 0xDC00 && c <= 0xDFFF) {
        ret = D_00323348;
    } else {
        ret = c;
    }
    *pp = p;
    return ret;
}

/* reads one UTF-8 character */
u32 func_0011EE70(const u8 **pp)
{
    const u8 *p = *pp;
    u8 b = *p++;
    u32 c;

    if (b & 0x80) {
        c = b & 0x7F;
        if (b >= 0xC2 && b <= 0xF4) {
            u32 m = 0x40;

            do {
                c = ((c & (m - 1)) << 6) | (*p++ & 0x3F);
                m <<= 5;
            } while (c >= m);
        } else {
            c = D_00323344;
        }
    } else {
        c = b;
    }
    *pp = p;
    return c;
}
