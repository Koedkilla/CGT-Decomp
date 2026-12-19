s32 func_004C5F48(s32 unused0, s32 unused1,
                 s64 arg2, s64 arg3, s64 arg4, s64 arg5, s64 arg6, s64 arg7,
                 f32 fparg0, f32 fparg2, f32 fparg4, f32 fparg6) {
    volatile f32 sp30 = fparg0;
    volatile f32 sp34 = fparg2;
    volatile f32 sp38 = fparg4;
    volatile f32 sp3C = fparg6;
    volatile s64 sp40 = arg2;
    volatile s64 sp48 = arg3;
    volatile s64 sp50 = arg4;
    volatile s64 sp58 = arg5;
    volatile s64 sp60 = arg6;
    volatile s64 sp68 = arg7;
    return 0;
}

s32 func_004C7960(const u8 *);
s32 func_004C6038(s8 *arg0) {
    s32 temp_2 = func_004C7960((const u8 *)arg0) * 8;
    s32 temp_2_2;
    s32 var_8 = 1;
    s32 var_11 = 1;
    if (temp_2 > 0) {
        s32 var_10 = temp_2;
        s8 *var_9 = arg0;
        do {
            temp_2_2 = (!(var_8 & 1) ? 0 : 1)
                ^ ((!(var_8 & 2) ? 0 : 1)
                ^ ((!(var_8 & 0x80000000) ? 0 : 1)
                ^ (!(var_8 & 0x200000) ? 0 : 1)))
                ^ (!(*var_9 & var_11) ? 0 : 1);
            var_11 = (var_11 * 2) & 0xFF;
            var_8 = (var_8 * 2) | temp_2_2;
            if (var_11 == 0) {
                var_9 += 1;
                var_11 = 1;
            }
            var_10 -= 1;
        } while (var_10 != 0);
    }
    return var_8;
}

extern u8 D_00618839[];
s32 func_004C6360(u8 *arg0) {
    s32 value = 0;
    u8 *p = arg0;
    if (*p != 0) {
        u8 c = *p;
        do {
            value = (value * 0x10) + ((D_00618839[c] & 1) ? (c + 0x20) : c);
            {
                u32 overflow = value & 0xF0000000;
                if (overflow != 0) {
                    value = (value ^ (overflow >> 24)) & 0x0FFFFFFF;
                }
            }
            p++;
            if (*p != 0) c = *p;
        } while (*p != 0);
    }
    return value;
}

extern u8 D_007F40F0[32];
s32 func_004C63D8(s32 arg0) {
    return D_007F40F0[arg0 & 0x1F] != 0;
}
