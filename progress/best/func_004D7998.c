s32 func_004D7998(char **pp, s32 *count, s32 c)
{
    if (*count == 0) {
        return 1;
    }
    if (c >= 0x100) {
        **pp = 0;
        return 0;
    }
    if (*count == 1) {
        c = 0;
    }
    **pp = c;
    (*count)--;
    (*pp)++;
    return 1;
}
