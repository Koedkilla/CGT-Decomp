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

s64 func_0028D308(s64, s64);                        /* extern */
s32 func_0028D360(s64, s64);                        /* extern */
s64 func_0028D3C8(s64, s64);                        /* extern */
s64 func_0028D670(s32, M2C_UNK);                    /* extern */
s64 func_0028D940(s32);                             /* extern */
s64 func_00531FD0(s32);                             /* extern */
extern s64 D_00622028;
extern s64 D_00622030;
extern s64 D_00622038;
extern s64 D_00622040;

s64 func_005324C0(s64 arg0) {
    s32 var_18;
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_17;
    s64 temp_18_2;
    s64 temp_2;
    s64 var_16;
    s64 var_17;
    s64 var_4;
    s64 var_5;
    u32 temp_18;
    u32 temp_4;

    var_17 = arg0;
    var_16 = var_17 >> 0x20;
    var_18 = 0;
    if (var_16 <= 0xFFFFF) {
        if (((var_16 & 0x7FFFFFFF) | ((s64) (var_17 << 0x20) >> 0x20)) == 0) {
            return D_00622028;
        }
        if (var_16 < 0) {
            return func_0028D670(func_0028D360(var_17, var_17), 0);
        }
        var_18 = -0x36;
        temp_2 = func_0028D3C8(var_17, 0x86A0 << 0x2F);
        var_17 = temp_2;
        var_16 = temp_2 >> 0x20;
        goto block_7;
    }
block_7:
    if (var_16 > 0x7FEFFFFF) {
        var_4 = var_17;
        var_5 = var_4;
    } else {
        temp_18 = var_18 - 0x3FF + (var_16 >> 0x14);
        temp_4 = temp_18 >> 0x1F;
        temp_18_2 = func_0028D940(temp_18 + temp_4);
        temp_17 = func_00531FD0((var_17 & (0xFFFF0000U >> 0x20)) | (((var_16 & 0xFFFFF) | ((0x3FF - temp_4) << 0x14)) << 0x20));
        temp_16 = func_0028D3C8(temp_18_2, D_00622030);
        temp_16_2 = func_0028D308(temp_16, func_0028D3C8(temp_17, D_00622038));
        var_4 = temp_16_2;
        var_5 = func_0028D3C8(temp_18_2, D_00622040);
    }
    return func_0028D308(var_4, var_5);
}
