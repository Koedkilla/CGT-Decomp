/* Net GUI overlay (segment ovl_netgui_a): character-set helpers. */
extern u32 func_00323168[];
#define D_00323348 (func_00323168[0x1E0 / 4])   /* what an invalid UTF-16 sequence decodes to */

/* a Unicode scalar value: not above 0x10FFFF, not a surrogate (= func_0011ED40) */
static inline s32 IsUcsChar(u32 c)
{
    u32 max = 0x7FF;

    if (c > 0x10FFFF)
        return 0;
    return (c - 0xD800) > max;
}

/* writes one character as UTF-16 */
void func_0011EEE8(u16 **pp, u32 c)
{
    u16 *p = *pp;

    if (!IsUcsChar(c))
        c = D_00323348;
    if (c <= 0xFFFF) {
        *p++ = c;
    } else {
        c -= 0x10000;
        *p++ = 0xD800 + (c >> 10);
        *p++ = 0xDC00 | (c & 0x3FF);
    }
    *pp = p;
}
