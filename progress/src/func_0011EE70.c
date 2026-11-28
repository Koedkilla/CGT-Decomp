/* Net GUI overlay (segment ovl_netgui_a): character-set helpers. */
extern u32 func_00323168[];
#define D_00323344 (func_00323168[0x1DC / 4])   /* what an invalid UTF-8 sequence decodes to */

/* reads one UTF-8 character */
u32 func_0011EE70(const u8 **pp)
{
    const u8 *p = *pp;
    u8 b = *p++;
    u32 c;

    if (b < 0x80) {
        c = b;
    } else if (b < 0xC2 || b > 0xF4) {
        c = D_00323344;
    } else {
        u32 m = 0x40;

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
