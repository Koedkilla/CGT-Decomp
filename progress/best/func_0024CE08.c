/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_0024DB00(void *);                      /* extern */
M2C_UNK func_0024DE40(void *);                      /* extern */
M2C_UNK func_0024DF70(void *, u32);                 /* extern */
M2C_UNK func_0024E0C8(void *, u32);                 /* extern */
M2C_UNK func_0024E1B8(void *);                      /* extern */
M2C_UNK func_0024EB50(void *, u32);                 /* extern */
M2C_UNK func_0024EBA0(void *, u32);                 /* extern */
M2C_UNK func_0024EC18(void *, u32);                 /* extern */
M2C_UNK func_0024ED08(void *, u32);                 /* extern */
M2C_UNK func_0024ED40(void *, u32);                 /* extern */
s32 func_003C1208(s32);                             /* extern */
M2C_UNK func_003C7E20(s32, M2C_UNK);                /* extern */

s32 func_0024CE08(void *arg0, s32 arg1, void *arg2) {
    s32 var_2;
    u32 temp_6;

    switch (arg1) {
    case 29:
        func_0024DE40(arg0);
        return 1;
    case 21:
        func_0024DB00(arg0);
        return 1;
    case 4:
        temp_6 = M2C_FIELD(arg2, u32 *, 0x10);
        if (temp_6 != 0x33968A38) {
            if (temp_6 <= 0x33968A38U) {
                if (temp_6 != 0x2708EC92) {
                    if (temp_6 <= 0x2708EC92U) {
                        if (temp_6 != 0x2273E6B4) {
                            return 0;
                        }
                        func_0024EB50(arg0, temp_6);
                        return 1;
                    }
                    if (temp_6 != 0x2D77F66D) {
                        return 0;
                    }
                    func_0024DF70(arg0, temp_6);
                    return 1;
                }
                func_0024ED08(arg0, temp_6);
                return 1;
            }
            if (temp_6 != 0x885EA0BD) {
                if (temp_6 <= 0x885EA0BDU) {
                    if (temp_6 != 0x3D00C380) {
                        return 0;
                    }
                    func_0024EBA0(arg0, temp_6);
                    return 1;
                }
                if (temp_6 != 0x96189EB3) {
                    return 0;
                }
                func_0024E0C8(arg0, temp_6);
                return 1;
            }
            func_0024ED40(arg0, temp_6);
            return 1;
        }
        func_0024EC18(arg0, temp_6);
        return 1;
    case 22:
        var_2 = 1;
        if (func_003C1208(M2C_FIELD(arg0, s32 *, 0x8C)) == 1) {
            func_003C7E20(M2C_FIELD(arg0, s32 *, 0x8C), 5);
            return 1;
        }
        return var_2;
    case 5:
        func_0024E1B8(arg0);
        return 1;
    default:
        var_2 = 0;
        /* Duplicate return node #29. Try simplifying control flow for better match */
        return var_2;
    }
}
