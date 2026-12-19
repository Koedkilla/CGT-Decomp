s32 func_004C5418(void);
u16 *func_004C5708(s32 base, s32 key) {
    u16 *p;
    key = (u16)key;
    p = (u16 *)(func_004C5418() * 2 + base);
loop:
    if (*p != key) {
        p = (u16 *)((u8 *)p - 2);
        goto loop;
    }
    return p;
}

s32 func_004C7960(u8 *);
s16 *func_004C5578(s16 *arg0, u8 *arg1, s32 arg2) {
    s16 *var_4;
    s32 temp_2;
    s32 temp_3;
    s32 var_16;
    u8 *var_17;
    u8 temp_2_2;

    var_17 = arg1;
    temp_2 = func_004C7960(var_17);
    temp_3 = (arg2 < temp_2) ? (arg2 - 1) : temp_2;
    var_4 = arg0;
    if (temp_3 > 0) {
        var_16 = temp_3;
        do {
            temp_2_2 = *var_17;
            var_16 -= 1;
            var_17 += 1;
            *var_4 = (s16)temp_2_2;
            var_4 += 1;
        } while (var_16 != 0);
    }
    *var_4 = 0;
    return arg0;
}
