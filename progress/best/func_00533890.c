/* machine draft (m2c), tried by autopilot */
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
s64 func_0028D360(s64, s64);                        /* extern */
s64 func_0028D3C8(s64, s64);                        /* extern */
s32 func_0028D9F8();                                /* extern */
extern s64 D_006224A0;
extern s64 D_006224A8;
extern s64 D_006224B0;
extern s64 D_006224B8;
extern s64 D_006224C0;
extern s64 D_006224C8;

s64 func_00533890(s64 arg0, s64 arg1) {
    s32 temp_16;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_17;
    s64 temp_17_2;
    s64 temp_18;
    s64 temp_21;
    s64 temp_2;
    s64 var_17;
    s64 var_2;
    s64 var_4;

    temp_16 = (arg0 >> 0x20) & 0x7FFFFFFF;
    if (temp_16 <= 0x3E3FFFFF) {
        if (func_0028D9F8() == 0) {
            return 0xFFC0 << 0x2E;
        }
        goto block_4;
    }
block_4:
    temp_2 = func_0028D3C8(arg0, arg0);
    temp_21 = func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, D_006224A0), D_006224A8)), D_006224B0)), D_006224B8)), D_006224C0)), D_006224C8));
    if (temp_16 <= 0x3FD33332) {
        temp_17 = func_0028D3C8(temp_2, 0xFF80 << 0x2E);
        temp_16_2 = func_0028D3C8(temp_2, temp_21);
        var_2 = func_0028D360(temp_17, func_0028D360(temp_16_2, func_0028D3C8(arg0, arg1)));
        var_4 = 0xFFC0 << 0x2E;
    } else {
        if (temp_16 > 0x3FE90000) {
            var_17 = 0xFF48 << 0x2E;
        } else {
            var_17 = (temp_16 + 0xFFE00000) << 0x20;
        }
        temp_16_3 = func_0028D360(func_0028D3C8(temp_2, 0xFF80 << 0x2E), var_17);
        temp_18 = func_0028D360(0xFFC0 << 0x2E, var_17);
        temp_17_2 = func_0028D3C8(temp_2, temp_21);
        var_2 = func_0028D360(temp_16_3, func_0028D360(temp_17_2, func_0028D3C8(arg0, arg1)));
        var_4 = temp_18;
    }
    return func_0028D360(var_4, var_2);
}
