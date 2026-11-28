/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_003330B8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_003331E0(void *, s32, s8);             /* extern */
M2C_UNK func_00334400(void *, s64, s64, u32, s32, s32 *, void *); /* extern */
f32 func_004BDA78(s64, M2C_UNK, f32);               /* extern */
extern void *D_00560DF0;
extern s32 D_00560E00;
extern s32 D_00560E04;

void *func_00335850(void *arg0, s128 *arg1, s8 arg2, s32 arg3, s32 arg4) {
    f32 var_f0;
    s128 temp_2_2;
    s32 temp_2_5;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_7;
    s32 var_8;
    s64 temp_2;
    s64 temp_4;
    s64 temp_5;
    s64 temp_6;
    s64 var_2;
    s64 var_4;
    u32 temp_2_6;
    u32 temp_2_7;
    u32 temp_7;
    u32 var_5;
    u32 var_6;
    u32 var_6_2;
    void *temp_10;
    void *temp_16;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_3;

    var_8 = arg4;
    temp_10 = M2C_FIELD(arg0, void **, 4);
    var_5 = M2C_FIELD(arg0, u32 *, 0x10);
    if (temp_10 != NULL) {
        if (M2C_FIELD(D_00560DF0, s32 *, 0x14) != D_00560E00) {
            temp_7 = M2C_FIELD(arg0, u32 *, 0xC);
            if (var_5 == temp_7) {
                var_8 = 0;
                var_5 = 0;
                var_6 = 0;
                if (temp_7 != 0) {
                    temp_4 = M2C_FIELD(temp_10, s64 *, 0xC8);
                    if ((temp_4 & (-1 << 0x3E)) != (0x8000 << 0x2F)) {
                        var_2 = temp_4 >> 0x20;
loop_13:
                        if (var_2 & 1) {
                            var_6 += 1;
                            var_5 += 1;
                            if (var_6 < temp_7) {
                                temp_2 = M2C_FIELD(((var_5 * 0xF0) + temp_10), s64 *, 0xC8);
                                if ((temp_2 & (-1 << 0x3E)) != (0x8000 << 0x2F)) {
                                    var_2 = temp_2 >> 0x20;
                                    goto loop_13;
                                }
                                goto block_16;
                            }
                        } else {
                            goto block_16;
                        }
                    } else {
block_16:
                        var_8 = 1;
                    }
                }
                if (var_8 != 0) {
                    M2C_FIELD(arg0, u32 *, 0x10) = var_5;
                    goto block_21;
                }
                D_00560E00 = M2C_FIELD(D_00560DF0, s32 *, 0x14);
                return NULL;
            }
block_21:
            temp_3 = M2C_FIELD(arg0, void **, 4);
            if ((M2C_FIELD(((M2C_FIELD(arg0, u32 *, 0x10) * 0xF0) + temp_3), s32 *, 0xCC) & 1) && ((M2C_FIELD(((var_5 * 0xF0) + temp_3), s64 *, 0xC8) & (-1 << 0x3E)) != (0x8000 << 0x2F))) {
                goto block_23;
            }
            D_00560E04 = 0;
            D_00560E00 = 0xFFFFFFFF;
            temp_5 = -1 << 0x3E;
            temp_6 = 0x8000 << 0x2F;
            temp_16 = M2C_FIELD(arg0, void **, 4) + (M2C_FIELD(arg0, u32 *, 0x10) * 0xF0);
            if ((M2C_FIELD(temp_16, s64 *, 0xC8) & temp_5) == temp_6) {
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 1);
            } else {
                func_00334400(temp_16, temp_5, temp_6, temp_7, var_8, &D_00560E00, temp_10);
            }
            M2C_FIELD(temp_16, s64 *, 0xC8) = arg2;
            temp_2_2 = *arg1;
            M2C_FIELD(temp_16, s128 *, 0x50) = temp_2_2;
            M2C_FIELD(temp_16, s128 *, 0x60) = temp_2_2;
            func_003331E0(temp_16, M2C_FIELD(arg0, s32 *, 8), arg2);
            if (arg3 != 0) {
                M2C_FIELD(temp_16, s32 *, 0xD4) = arg3;
            }
            var_4 = 0x8000 << 0x2D;
            if ((M2C_FIELD(temp_16, s64 *, 0xC8) & (0xC000 << 0x2E)) == var_4) {
                M2C_FIELD(temp_16, f32 *, 8) = 0.0f;
                if (M2C_FIELD(temp_16, s32 *, 0x18) & 1) {
                    var_4 = 0x1E;
                    temp_2_3 = (arg2 * 0x48) + M2C_FIELD(arg0, s32 *, 8);
                    M2C_FIELD(temp_16, s32 *, 0xC) = (s32) 0x1E;
                    var_2_2 = (M2C_FIELD(temp_2_3, s32 *, 8) - M2C_FIELD(temp_2_3, s32 *, 4)) + 1;
                } else {
                    var_2_2 = 1;
                }
                M2C_FIELD(temp_16, s32 *, 0x10) = var_2_2;
                if (((s32) M2C_FIELD(temp_16, s32 *, 0x18) >> 6) & 1) {
                    temp_2_4 = (arg2 * 0x48) + M2C_FIELD(arg0, s32 *, 8);
                    temp_2_5 = (M2C_FIELD(temp_2_4, s32 *, 8) - M2C_FIELD(temp_2_4, s32 *, 4)) + 1;
                    if (temp_2_5 >= 0) {
                        var_f0 = (f32) temp_2_5;
                    } else {
                        var_f0 = 2.0f * (f32) ((temp_2_5 & 1) | ((u32) temp_2_5 >> 1));
                    }
                    M2C_FIELD(temp_16, f32 *, 8) = func_004BDA78(var_4, 0, var_f0 - 1.1754944e-38f);
                }
            }
            M2C_FIELD(temp_16, s64 *, 0xC8) = (s64) (M2C_FIELD(temp_16, s64 *, 0xC8) & (-1U >> 2));
            M2C_FIELD(temp_16, s32 *, 0xC0) = (s32) M2C_FIELD(D_00560DF0, s32 *, 0x14);
            M2C_FIELD(temp_16, s8 *, 0xC9) = 0xFF;
            M2C_FIELD(temp_16, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_16, f32 *, 0xA8) * M2C_FIELD(arg0, f32 *, 0x44));
            func_003330B8(temp_16, 0xF, 0xFF);
            temp_2_6 = M2C_FIELD(arg0, u32 *, 0x10);
            var_7 = 0;
            if (temp_2_6 != 0) {
                M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_2_6 - 1);
            }
            var_6_2 = 0;
            var_2_3 = M2C_FIELD(arg0, u32 *, 0xC) - 1;
loop_44:
            if (var_2_3 != 0) {
                if ((M2C_FIELD(((M2C_FIELD(arg0, u32 *, 0x10) * 0xF0) + M2C_FIELD(arg0, void **, 4)), s64 *, 0xC8) & (-1 << 0x3E)) != (0x8000 << 0x2F)) {
                    temp_2_7 = M2C_FIELD(arg0, u32 *, 0x10) + 1;
                    M2C_FIELD(arg0, u32 *, 0x10) = temp_2_7;
                    if (temp_2_7 == M2C_FIELD(arg0, u32 *, 0xC)) {
                        M2C_FIELD(arg0, u32 *, 0x10) = 0U;
                    }
                    var_6_2 += 1;
                    var_2_3 = var_6_2 < (u32) (M2C_FIELD(arg0, u32 *, 0xC) - 1);
                    goto loop_44;
                }
                var_7 = 1;
            }
            if (var_7 == 0) {
                M2C_FIELD(arg0, u32 *, 0x10) = (u32) M2C_FIELD(arg0, u32 *, 0xC);
            }
            return temp_16;
        }
        D_00560E04 += 1;
        return NULL;
    }
block_23:
    return NULL;
}
