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

extern void *D_0055F930;
extern void *D_0055F980;
extern s32 *D_0055F988;
extern s32 D_008374D8;
extern s32 D_008374E0;
extern s32 D_008374E8;

s32 func_00323560(void *arg0) {
    f32 var_f1;
    s32 temp_4;
    s32 temp_5;
    s32 var_3;
    s32 var_4;
    u32 temp_6;

    if ((*D_0055F988 == 0) && !(M2C_FIELD(D_0055F980, s32 *, 0x1FC) & 1)) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x9C);
        if (temp_4 != 1) {
            if (temp_4 >= 2) {
                if (temp_4 != 2) {
                    return 0;
                }
                return D_008374E8;
            }
            if (temp_4 != 0) {
                return 0;
            }
            return D_008374D8;
        }
        return D_008374E0;
    }
    var_f1 = M2C_FIELD(arg0, f32 *, 0x34) * 0.005f;
    if (var_f1 > 1.0f) {
        var_f1 = 1.0f;
    }
    temp_6 = M2C_FIELD(D_0055F930, u32 *, 0x20);
    temp_5 = M2C_FIELD(arg0, s32 *, 0x9C);
    if (temp_5 != 1) {
        if (temp_5 >= 2) {
            if (temp_5 != 2) {
                return 0;
            }
            var_3 = 0x14;
            var_4 = 0x10;
            /* Duplicate return node #25. Try simplifying control flow for better match */
            return *((((temp_6 % (u32) (M2C_BITWISE(s32, (1.0f - var_f1)) + 2)) != 0) ? var_4 : var_3) + &D_008374D8);
        }
        if (temp_5 != 0) {
            return 0;
        }
        return *(((temp_6 & 1) ? 0 : 4) + &D_008374D8);
    }
    var_3 = 0xC;
    var_4 = 8;
    return *((((temp_6 % (u32) (M2C_BITWISE(s32, (1.0f - var_f1)) + 2)) != 0) ? var_4 : var_3) + &D_008374D8);
}
