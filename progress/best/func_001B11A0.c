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

M2C_UNK func_001A5860(M2C_UNK);                     /* extern */
M2C_UNK func_001B1138(M2C_UNK, void *, M2C_UNK);    /* extern */
s32 func_001B1180(s32);                             /* extern */
M2C_UNK func_001B1190(s32, s32);                    /* extern */
extern M2C_UNK func_0033C240;
extern M2C_UNK func_0033C540;

void func_001B11A0(void) {
    s32 *var_17;
    s32 temp_4;
    s32 var_4;
    u32 var_18;
    void *temp_2;

    temp_2 = &func_0033C540 + 0xA0;
    var_18 = 3;
    var_17 = temp_2 + 0x18;
    func_001B1190(M2C_FIELD(&func_0033C540, s32 *, 0xA0), M2C_FIELD(temp_2, s32 *, 4));
    func_001B1138(0x80075000, &func_0033C240 + 0x20, 0x330);
    func_001A5860(0);
    func_001A5860(2);
    func_001B1190(M2C_FIELD(temp_2, s32 *, 8), M2C_FIELD(temp_2, s32 *, 0xC));
    func_001B1190(M2C_FIELD(temp_2, s32 *, 0x10), M2C_FIELD(temp_2, s32 *, 0x14));
    var_4 = M2C_FIELD(temp_2, s32 *, 0x18);
loop_1:
    var_18 += 1;
    temp_4 = *var_17;
    var_17 += 8;
    func_001B1190(temp_4, func_001B1180(var_4));
    if (var_18 < 8U) {
        var_4 = *var_17;
        goto loop_1;
    }
    M2C_FIELD(&func_0033C540, s32 *, 0x98) = func_001B1180(3);
}
