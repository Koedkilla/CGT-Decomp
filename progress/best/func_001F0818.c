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

s32 func_00178738(s32, M2C_UNK);                    /* extern */
s32 func_00181698();                                /* extern */
extern void *D_00552050;
extern M2C_UNK D_005F6368;
extern M2C_UNK D_005F68D8;
extern M2C_UNK D_005F68E8;
extern M2C_UNK D_005F68F8;
extern M2C_UNK D_005F6900;
extern M2C_UNK D_005F6908;
extern M2C_UNK D_005F6910;
extern M2C_UNK D_005F6918;
extern M2C_UNK D_005F6920;
extern M2C_UNK D_005F6928;
extern M2C_UNK D_005F6930;
extern M2C_UNK D_005F6938;
extern M2C_UNK D_005F6948;
extern M2C_UNK D_005F6958;
extern M2C_UNK D_005F6960;
extern M2C_UNK D_005F6968;
extern M2C_UNK D_005F6970;
extern M2C_UNK D_005F6978;
extern M2C_UNK D_005F6980;
extern M2C_UNK D_005F6988;
extern M2C_UNK D_005F6990;
extern M2C_UNK D_005F6998;
extern M2C_UNK D_005F69A0;
extern M2C_UNK D_005F69A8;
extern M2C_UNK D_005F69B0;
extern M2C_UNK D_005F69B8;
extern M2C_UNK D_005F69C0;

M2C_UNK *func_001F0818(void *arg0, s32 arg1) {
    M2C_UNK *var_2;
    s16 temp_4;
    s32 temp_2;
    s8 temp_4_2;

    if ((((u64) M2C_FIELD(arg0, u64 *, 0x1378) >> 0x32) & 0xFF & 1) == 1) {
        temp_4 = M2C_FIELD(arg0, s16 *, 0x8F8);
        switch (temp_4) {                           /* switch 1; irregular */
        case 0x14:                                  /* switch 1 */
            if (arg1 == 0) {
                return &D_005F68E8;
            }
            return &D_005F68D8;
        case 0x3C:                                  /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6900;
            }
            return &D_005F68F8;
        case 0x47:                                  /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6910;
            }
            return &D_005F6908;
        case 0x6C:                                  /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6920;
            }
            return &D_005F6918;
        case 0x6E:                                  /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6930;
            }
            return &D_005F6928;
        case 0x7A:                                  /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6948;
            }
            return &D_005F6938;
        case 0xB:                                   /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6960;
            }
            return &D_005F6958;
        default:                                    /* switch 1 */
            if (arg1 == 0) {
                return &D_005F6970;
            }
            return &D_005F6968;
        }
    } else if ((func_00181698() != 1) || (temp_2 = func_00178738(M2C_FIELD(arg0, s32 *, 4), 0), var_2 = temp_2 + 4, (temp_2 == 0))) {
        temp_4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s8 *, 0x243);
        if (temp_4_2 != 1) {
            if (temp_4_2 < 2) {
                if (temp_4_2 != 0) {
                    return &D_005F69C0;
                }
                if (arg1 == 0) {
                    return &D_005F6980;
                }
                return &D_005F6978;
            }
            switch (temp_4_2) {                     /* switch 2; irregular */
            case 3:                                 /* switch 2 */
                if (M2C_FIELD(D_00552050, s32 *, 4) >= 5) {
                    if (arg1 == 0) {
                        return &D_005F6368;
                    }
                    return &D_005F6988;
                }
                if (arg1 == 0) {
                    return &D_005F6998;
                }
                return &D_005F6990;
            case 2:                                 /* switch 2 */
                if (arg1 == 0) {
                    return &D_005F69A8;
                }
                return &D_005F69A0;
            default:                                /* switch 2 */
                return &D_005F69C0;
            }
        } else {
            if (arg1 == 0) {
                var_2 = &D_005F69B8;
                /* Duplicate return node #90. Try simplifying control flow for better match */
                return var_2;
            }
            return &D_005F69B0;
        }
    } else {
        return var_2;
    }
}
