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

M2C_UNK func_00117788(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_00117798(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK D_0054F4F0;
extern M2C_UNK D_006262C8;

void func_001176B8(s32 arg0, s32 arg1) {
    s32 temp_5;
    s32 temp_6;
    s32 var_17;
    s32 var_5;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        M2C_FIELD(&D_006262C8, s32 *, 0) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x50) = 2;
        M2C_FIELD(&D_006262C8, M2C_UNK **, 0x10) = &D_0054F4F0;
        var_17 = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x54) = 1;
        M2C_FIELD(&D_006262C8, s32 *, 4) = 2;
        M2C_FIELD(&D_006262C8, s32 *, 8) = 2;
        M2C_FIELD(&D_006262C8, s32 *, 0xC) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x14) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x18) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x3C) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x40) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x44) = 2;
        M2C_FIELD(&D_006262C8, s32 *, 0x48) = 0;
        M2C_FIELD(&D_006262C8, s32 *, 0x4C) = 1;
        M2C_FIELD(&D_006262C8, s32 *, 0x58) = 0;
        var_5 = 0;
        do {
            func_00117788(&D_006262C8, var_5, var_17);
            temp_5 = var_17;
            temp_6 = var_17;
            var_17 += 1;
            func_00117798(&D_006262C8, temp_5, temp_6);
            var_5 = var_17;
        } while (var_17 < 4);
    }
}
