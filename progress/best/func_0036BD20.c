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

M2C_UNK func_0036BC50(M2C_UNK);                     /* extern */
M2C_UNK func_004C7374(void *, M2C_UNK, M2C_UNK);    /* extern */

s32 func_0036BD20(void *arg0, void *arg1) {
    s32 var_2;
    u32 var_4;

    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, void **, 0x11C) = arg1;
    func_0036BC50(3);
    M2C_FIELD(arg1, s32 *, 0x230) = 0;
    M2C_FIELD(arg1, s32 *, 0x234) = 0;
    func_004C7374(arg1, 0, 0x230);
    M2C_FIELD(arg0, s16 *, 0x124) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0x12C;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) | 1) & ~2);
    var_4 = 0;
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    var_2 = 0 * 4;
    do {
        var_4 += 1;
        M2C_FIELD((arg0 + var_2), s32 *, 0x94) = 0x1F4;
        var_2 = var_4 * 4;
    } while (var_4 < 0x20U);
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    return 0;
}
