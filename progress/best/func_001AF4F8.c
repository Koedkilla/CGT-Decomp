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

M2C_UNK func_0019C8DC(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_001A52D0(M2C_UNK, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001A6128(M2C_UNK);                     /* extern */
s32 func_001AEBE8();                                /* extern */
M2C_UNK func_001AEC38();                            /* extern */
M2C_UNK func_001AF4C8(M2C_UNK);                     /* extern */
M2C_UNK func_001AF4D8(s32);                         /* extern */
M2C_UNK func_001AF4E8(M2C_UNK);                     /* extern */
M2C_UNK func_001B07C8();                            /* extern */
extern M2C_UNK D_F82E80;
extern M2C_UNK func_001AFA98;
extern M2C_UNK func_0033C230;

s32 func_001AF4F8(s32 arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 var_16_2;
    s32 var_2;
    void **var_16;
    void *temp_18;
    void *var_3;

    temp_18 = &func_0033C230 + 8;
    if (M2C_FIELD(temp_18, s32 *, 8) >= 0) {
        return 0x80008001;
    }
    M2C_FIELD(&func_0033C230, s64 *, 8) = 0;
    M2C_FIELD(temp_18, s32 *, 0x10) = 0;
    func_0019C8DC(&D_F82E80, 0, 0x2000);
    M2C_FIELD(temp_18, M2C_UNK **, 0x14) = &D_F82E80;
    var_3 = &D_F82E80 + 0x2000;
    var_2 = 0x7F;
    var_16 = &D_F82E80 + 0x1FC0;
    do {
        *var_16 = var_3;
        var_2 -= 1;
        var_16 -= 0x40;
        var_3 -= 0x40;
    } while (var_2 >= 0);
    M2C_FIELD(&D_F82E80, s32 *, 0x1FC0) = 0;
    func_001B07C8();
    temp_2 = func_001A52D0(0xB, &func_001AFA98, 0, 0);
    if (temp_2 >= 0) {
        M2C_FIELD(temp_18, s32 *, 8) = temp_2;
        temp_17 = func_001AEBE8();
        var_16_2 = (*(s32 *)0x10001010 & 0xFFFFFFFC) | arg0 | 0x300;
        if (!(var_16_2 & 0x80)) {
            var_16_2 |= 0xC80;
            func_001AF4C8(0);
            func_001AF4E8(0xFFFF);
        }
        func_001AF4D8(var_16_2);
        func_001A6128(0xB);
        if (temp_17 != 0) {
            func_001AEC38();
        }
        return 0;
    }
    return 0x80009021;
}
