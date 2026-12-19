s32 func_004C5418(void);
u16 *func_004C5708(s32 base, s32 key) {
    u16 *p = (u16 *)(base + func_004C5418() * 2);
loop:
    if (*p != (key & 0xFFFF)) {
        p = (u16 *)((u8 *)p - 2);
        goto loop;
    }
    return p;
}

s32 func_004C7960(u8 *);
s16 *func_004C5578(s16 *arg0, u8 *arg1, s32 arg2) {
    s16 *out;
    s32 len;
    s32 count;
    s32 i;
    u8 byte;

    len = func_004C7960(arg1);
    count = (arg2 >= len) ? len : (arg2 - 1);
    out = arg0;
    if (count > 0) {
        i = count;
        do {
            byte = *arg1;
            i--;
            arg1++;
            *out = byte;
            out++;
        } while (i != 0);
    }
    *out = 0;
    return arg0;
}
