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

M2C_UNK func_004F5E88(s32, s32, s32, M2C_UNK);      /* extern */
M2C_UNK func_004F5F18(s32, M2C_UNK);                /* extern */
extern s32 D_0057E088;
extern s32 D_0080A700;

void func_004F55A0(s32 arg0) {
    s32 *var_16;
    s32 temp_17;
    s32 temp_5;
    s32 temp_6;

    temp_17 = arg0 + 0x118;
    var_16 = &D_0057E088;
    if (D_0057E088 != 0) {
        do {
            temp_5 = M2C_FIELD(var_16, s32 *, 4);
            temp_6 = M2C_FIELD(var_16, s32 *, 8);
            var_16 += 0xC;
            func_004F5E88(temp_17, temp_5, temp_6, 0);
        } while (*var_16 != 0);
    }
    func_004F5E88(temp_17, 0x20, 0, 0);
    func_004F5F18(temp_17, 0x20);
    D_0080A700 = 0;
}
