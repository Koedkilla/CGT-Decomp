extern u8 D_00618839[];
s32 func_004C6360(u8 *arg0) {
    s32 value = 0;
    u8 *p = arg0;
    u8 c = *p;
    if (c != 0) {
        c = *p;
    loop:
        {
            s32 code = c + 0x20;
            if ((D_00618839[c] & 1) == 0) code = c;
            value = (value << 4) + code;
        }
        {
            u32 high = value & 0xF0000000;
            if (high != 0) value = (value ^ (high >> 24)) & 0x0FFFFFFF;
        }
        p++;
        if (*p != 0) {
            c = *p;
            goto loop;
        }
    }
    return value;
}
