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

M2C_UNK func_004D5560(M2C_UNK);                     /* extern */
M2C_UNK func_004DC6B8(s32, s32);                    /* extern */
M2C_UNK func_004DC6C8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
s32 func_004DC710(s32);                             /* extern */
s32 func_004DC720();                                /* extern */
extern M2C_UNK D_0057C060;
extern M2C_UNK D_0057C808;

void func_004DC788(void) {
    s32 *var_17;
    s32 temp_4;
    s32 temp_5;
    u32 var_18;

    if (func_004DC720() != 0) {
        var_18 = 2;
        var_17 = &D_0057C808 + 0x10;
        func_004DC6B8(M2C_FIELD(&D_0057C808, s32 *, 0), M2C_FIELD(&D_0057C808, s32 *, 4));
        func_004DC6C8(0x80074000, &D_0057C060, 0x7A8);
        func_004D5560(0);
        func_004D5560(2);
        func_004DC6B8(M2C_FIELD(&D_0057C808, s32 *, 8), M2C_FIELD(&D_0057C808, s32 *, 0xC));
        do {
            var_18 += 1;
            temp_4 = *var_17;
            temp_5 = func_004DC710(*var_17);
            var_17 += 8;
            func_004DC6B8(temp_4, temp_5);
        } while (var_18 < 3U);
    }
}
