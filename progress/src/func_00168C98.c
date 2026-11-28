u32 func_00168CF8(const u8 **pp);

/* number of characters in a UTF-8 string */
s32 func_00168C98(const u8 *s)
{
    s32 n = 0;

    while (func_00168CF8(&s) != 0)
        n++;
    return n;
}
