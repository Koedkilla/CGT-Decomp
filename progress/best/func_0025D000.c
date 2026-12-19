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

s32 func_00181698();                                /* extern */
s16 func_00259B80(void *, void *, s32);             /* extern */
M2C_UNK func_0026D6A0(void *, void *);              /* extern */
M2C_UNK func_003CA338(void *, s32);                 /* extern */
M2C_UNK func_003CA398(void *, s16);                 /* extern */
s32 func_003D3430(s32, M2C_UNK);                    /* extern */
extern void *D_006335A0;

s32 func_0025D000(void *arg0, void *arg1) {
    s16 temp_16_2;
    s16 temp_5;
    s32 temp_18;
    s32 temp_2;
    s32 var_6;
    void *temp_16;
    void *temp_17;
    void *temp_2_2;

    M2C_FIELD(arg0, void **, 0x58) = arg1;
    if (arg1 != NULL) {
        temp_18 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_18 == 1) {
            func_003CA338(M2C_FIELD(arg0, void **, 0x60), func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE));
            temp_17 = M2C_FIELD(arg0, void **, 0x58);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x58) = temp_17;
            temp_16 = M2C_FIELD(arg0, void **, 0x64);
            if (temp_16 != NULL) {
                M2C_FIELD(temp_16, void **, 0x58) = temp_17;
                if ((func_00181698() == temp_18) && (temp_17 != NULL) && !(((u64) M2C_FIELD(temp_17, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
                    func_0026D6A0(temp_16, temp_17);
                } else {
                    temp_2 = func_00181698();
                    if ((temp_2 == 1) && (temp_17 != NULL) && ((((u64) M2C_FIELD(temp_17, u64 *, 0x1378) >> 0x32) & 0xFF & 1) == temp_2)) {
                        func_003CA338(temp_16, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE));
                    }
                    temp_2_2 = M2C_FIELD(M2C_FIELD(temp_16, void **, 0x58), void **, 0x8F0);
                    var_6 = 0;
                    if (temp_2_2 != NULL) {
                        var_6 = ((u64) M2C_FIELD(temp_2_2, u64 *, 0x60) >> 1) & 0xFFFF & 1;
                    }
                    func_003CA398(temp_16, func_00259B80(temp_16, M2C_FIELD(temp_16, void **, 0x58), var_6));
                }
            }
            temp_5 = M2C_FIELD(temp_17, s16 *, 0x8F8);
            if (temp_5 != -1) {
                func_003CA398(M2C_FIELD(arg0, void **, 0x60), temp_5);
                goto block_16;
            }
            /* Duplicate return node #22. Try simplifying control flow for better match */
            return 0;
        }
        if (temp_18 == 0) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), void **, 0x58) = arg1;
            temp_16_2 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s16 *, 0x88C);
            if (temp_16_2 != -1) {
                if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
                    func_003CA338(M2C_FIELD(arg0, void **, 0x60), func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x2BFBBDBF));
                    func_003CA398(M2C_FIELD(arg0, void **, 0x60), temp_16_2);
                    return 1;
                }
block_16:
                return 1;
            }
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
