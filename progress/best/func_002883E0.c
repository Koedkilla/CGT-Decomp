/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_0010A3C8(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_002728F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00285FE8(void *, s32, s32, s32, s32 *); /* extern */
s32 func_00289780(s8);                              /* extern */
u8 func_002897D0();                                 /* extern */
M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_003D2CD8(void *, M2C_UNK, M2C_UNK);    /* extern */
extern s32 D_005564F4;
extern void *D_00556978;
extern M2C_UNK D_006236B0;
extern s32 D_006270A0;
extern s32 D_006335A0;

s32 func_002883E0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_16;
    s32 temp_2;
    s32 var_2;

    if (arg1 < 0x19) {
        if (arg1 < 0x17) {
            if (arg1 != 4) {
                return 0;
            }
            var_2 = 1;
            if (arg2 != 0) {
                var_2 = 1;
                if (M2C_FIELD(arg0, u8 *, 0x7F) != 0) {
                    temp_2 = func_00289780(M2C_FIELD(arg0, s8 *, 0x7C));
                    if (temp_2 != 0) {
                        temp_16 = temp_2 + 4;
                        M2C_FIELD(D_00556978, s32 *, 0x80) = 0x09E02EB1;
                        func_00285FE8(D_00556978, D_006270A0, temp_2, temp_16, &D_006270A0);
                        if (func_0010A3C8(&D_006236B0, temp_2, temp_16) >= 0) {
                            func_002728F0(D_005564F4, 0x1A);
                            func_003BC678(D_006335A0, 0x692031E5, 4);
                            return 1;
                        }
                    }
                    goto block_10;
                }
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return var_2;
        }
        var_2 = 0;
        return var_2;
    }
    switch (arg1) {                                 /* irregular */
    case 0x1D:
        M2C_FIELD(arg0, u8 *, 0x7F) = 0U;
block_9:
        func_003D2CD8(arg0, 0, 0);
block_10:
        return 1;
    case 0x1F5:
        M2C_FIELD(arg0, u8 *, 0x7F) = func_002897D0();
        goto block_9;
    }
}
