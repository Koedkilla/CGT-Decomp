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
s64 func_0028D360(s64, s64);                        /* extern */
s64 func_0028D3C8(s64, s64);                        /* extern */
s64 func_0028D670(s64, s64);                        /* extern */
s32 func_0028D8F0(s64, s64);                        /* extern */
s64 func_004E2970(s64);                             /* extern */
extern M2C_UNK D_0061AB20;
extern s64 D_0061AB38;
extern M2C_UNK D_0061AB40;
extern s64 D_0061AB58;
extern M2C_UNK D_0061AB60;
extern s64 D_0061ABC8;

s64 func_004E2560(s64 arg0) {
    s32 temp_16;
    s32 temp_16_5;
    s32 var_21;
    s64 temp_16_2;
    s64 temp_16_3;
    s64 temp_16_4;
    s64 temp_17;
    s64 temp_17_2;
    s64 temp_18;
    s64 temp_20;
    s64 temp_22;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 var_20;
    s64 var_2;
    s64 var_4;
    s64 var_5;

    var_20 = arg0;
    temp_22 = var_20 >> 0x20;
    temp_16 = temp_22 & 0x7FFFFFFF;
    if (temp_16 > 0x440FFFFF) {
        if ((temp_16 > 0x7FF00000) || ((temp_16 == 0x7FF00000) && (((s64) (var_20 << 0x20) >> 0x20) != 0))) {
            var_2 = func_0028D308(var_20, var_20);
        } else if (temp_22 > 0) {
            var_2 = func_0028D308(D_0061AB38, D_0061AB58);
        } else {
            var_2 = func_0028D360(func_0028D360(0, D_0061AB38), D_0061AB58);
        }
    } else if (temp_16 <= 0x3FDBFFFF) {
        var_21 = -1;
        if (temp_16 <= 0x3E1FFFFF) {
            var_2 = var_20;
            if (func_0028D8F0(func_0028D308(var_20, D_0061ABC8), 0xFFC0 << 0x2E) <= 0) {
                var_21 = -1;
                goto block_22;
            }
        } else {
            goto block_22;
        }
    } else {
        temp_20 = func_004E2970(var_20);
        if (temp_16 <= 0x3FF2FFFF) {
            if (temp_16 <= 0x3FE5FFFF) {
                var_21 = 0;
                temp_16_2 = func_0028D360(func_0028D308(temp_20, temp_20), 0xFFC0 << 0x2E);
                var_4 = temp_16_2;
                var_5 = func_0028D308(temp_20, 0x8000 << 0x2F);
            } else {
                temp_17 = 0xFFC0 << 0x2E;
                var_21 = 1;
                temp_16_3 = func_0028D360(temp_20, temp_17);
                var_4 = temp_16_3;
                var_5 = func_0028D308(temp_20, temp_17);
            }
        } else if (temp_16 > 0x40037FFF) {
            var_5 = temp_20;
            var_4 = 0xBFF0 << 0x30;
            var_21 = 3;
        } else {
            temp_16_4 = 0xFFE0 << 0x2E;
            var_21 = 2;
            temp_17_2 = func_0028D360(temp_20, temp_16_4);
            var_4 = temp_17_2;
            var_5 = func_0028D308(func_0028D3C8(temp_20, temp_16_4), 0xFFC0 << 0x2E);
        }
        var_20 = func_0028D670(var_4, var_5);
block_22:
        temp_2 = func_0028D3C8(var_20, var_20);
        temp_2_2 = func_0028D3C8(temp_2, temp_2);
        temp_18 = func_0028D3C8(temp_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x10), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x20), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x30), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x40), func_0028D3C8(temp_2_2, M2C_FIELD(&D_0061AB60, s64 *, 0x50))))))))))));
        temp_2_3 = func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 8), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x18), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x28), func_0028D3C8(temp_2_2, func_0028D308(M2C_FIELD(&D_0061AB60, s64 *, 0x38), func_0028D3C8(temp_2_2, M2C_FIELD(&D_0061AB60, s64 *, 0x48))))))))));
        if (var_21 < 0) {
            var_2 = func_0028D360(var_20, func_0028D3C8(var_20, func_0028D308(temp_18, temp_2_3)));
        } else {
            temp_16_5 = var_21 * 8;
            var_2 = func_0028D360(*(temp_16_5 + &D_0061AB20), func_0028D360(func_0028D360(func_0028D3C8(var_20, func_0028D308(temp_18, temp_2_3)), *(temp_16_5 + &D_0061AB40)), var_20));
            if (temp_22 < 0) {
                var_2 = func_0028D360(0, var_2);
            }
        }
    }
    return var_2;
}
