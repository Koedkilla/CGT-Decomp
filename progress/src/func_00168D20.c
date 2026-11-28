void *func_0019C734(void *dst, const void *src, s32 n);

/* writes the character code c as raw bytes (leading zero bytes skipped) */
s32 func_00168D20(u8 **pp, s32 c)
{
    u8 buf[4];
    s32 i;

    i = 0;
    if (c == 0) {
        **pp = *(u8 *)c;
        (*pp)++;
    }
    *(s32 *)buf = c;
    while (buf[i] == 0) {
        i++;
    }
    func_0019C734(*pp, &buf[i], 4 - i);
    *pp += 4 - i;
    return 4 - i;
}
