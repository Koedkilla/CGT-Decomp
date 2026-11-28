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
s32 func_0028D9F8(s64);                             /* extern */
extern s64 D_00622578;
extern s64 D_00622580;
extern s64 D_00622588;
extern s64 D_00622590;
extern s64 D_00622598;
extern s64 D_006225A0;
extern s64 D_006225A8;

s64 func_00534648(s64 arg0, s64 arg1, s32 arg2) {
    s64 temp_16;
    s64 temp_16_2;
    s64 temp_19;
    s64 temp_20;
    s64 temp_2;

    if (((arg0 >> 0x20) & 0x7FFFFFFF) <= 0x3E3FFFFF) {
        if (func_0028D9F8(arg0) == 0) {
            return arg0;
        }
        goto block_4;
    }
block_4:
    temp_2 = func_0028D3C8(arg0, arg0);
    temp_20 = func_0028D3C8(temp_2, arg0);
    temp_19 = func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, func_0028D308(func_0028D3C8(temp_2, D_00622578), D_00622580)), D_00622588)), D_00622590)), D_00622598);
    if (arg2 == 0) {
        return func_0028D308(arg0, func_0028D3C8(temp_20, func_0028D308(func_0028D3C8(temp_2, temp_19), D_006225A0)));
    }
    temp_16_2 = func_0028D3C8(arg1, 0xFF80 << 0x2E);
    temp_16 = func_0028D360(func_0028D3C8(temp_2, func_0028D360(temp_16_2, func_0028D3C8(temp_20, temp_19))), arg1);
    return func_0028D360(arg0, func_0028D360(temp_16, func_0028D3C8(temp_20, D_006225A8)));
}
