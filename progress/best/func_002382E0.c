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

M2C_UNK func_003330D8(void *, M2C_UNK);             /* extern */
void *func_00335850(s32, s32, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_00338C58(void *, M2C_UNK);             /* extern */
M2C_UNK func_00338CD0(void *, f32);                 /* extern */
f32 func_004BDA78(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_005389F0(void *, M2C_UNK);             /* extern */
extern s32 D_0055F998;

void func_002382E0(s32 arg1, s128 *arg2) {
    f32 var_f0;
    f32 var_f0_2;
    f32 var_f1;
    s32 temp_18;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_4;
    s32 var_22;
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_3_3;
    s64 temp_3_4;
    s64 temp_3_5;
    u32 temp_4_3;
    u32 temp_5;
    void *temp_2;
    void *temp_2_2;

    temp_18 = (((0xF000 << 0x20) | 0xFFFF) << 0x10) | 0xFFFF;
    var_22 = 0;
    temp_4 = D_0055F998;
    do {
        temp_2 = func_00335850(temp_4, arg1, 4, 0);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s128 *, 0x70) = (s128) *arg2;
            M2C_FIELD(temp_2, f32 *, 0xA0) = func_004BDA78(0x42480000, 0x42C80000);
            func_00338C58(temp_2, 0x42480000);
            func_00338CD0(temp_2, func_004BDA78(0x42C80000, 0x43160000));
            temp_3 = M2C_FIELD(temp_2, s64 *, 0xC8);
            temp_4_2 = M2C_FIELD(temp_2, s32 *, 0x40);
            M2C_FIELD(temp_2, s64 *, 0xC8) = (s64) ((temp_3 & temp_18) | (((((temp_3 >> 0x20) & 0x0FFFFFFF) | 0x2000) & 0x0FFFFFFF) << 0x20));
            if (temp_4_2 >= 0) {
                var_f0 = (f32) temp_4_2;
            } else {
                var_f0 = 2.0f * (f32) ((temp_4_2 & 1) | ((u32) temp_4_2 >> 1));
            }
            M2C_FIELD(temp_2, f32 *, 0xB0) = (f32) (((M2C_FIELD(temp_2, f32 *, 0xAC) - M2C_FIELD(temp_2, f32 *, 0xA8)) * 1000.0f) / var_f0);
            func_005389F0(temp_2, 1);
            temp_3_2 = M2C_FIELD(temp_2, s64 *, 0xC8);
            temp_5 = (M2C_FIELD(temp_2, u32 *, 0xC4) & 0xFFFFFF) | 0x80000000;
            temp_3_3 = (temp_3_2 & temp_18) | (((((temp_3_2 >> 0x20) & 0x0FFFFFFF) | 8) & 0x0FFFFFFF) << 0x20);
            temp_4_3 = temp_5 >> 0x18;
            M2C_FIELD(temp_2, u32 *, 0xC4) = temp_5;
            M2C_FIELD(temp_2, s64 *, 0xC8) = (s64) ((temp_3_3 & temp_18) | (((((temp_3_3 >> 0x20) & 0x0FFFFFFF) | 0x200) & 0x0FFFFFFF) << 0x20));
            if ((s32) temp_4_3 >= 0) {
                var_f1 = (f32) temp_4_3;
            } else {
                var_f1 = 2.0f * (f32) (temp_5 >> 0x19);
            }
            M2C_FIELD(temp_2, f32 *, 0xBC) = (f32) (var_f1 * 0.0078125f);
            func_003330D8(temp_2, 0x7D0);
        }
        temp_2_2 = func_00335850(D_0055F998, arg1, 6, 0);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, s128 *, 0x70) = (s128) *arg2;
            M2C_FIELD(temp_2_2, f32 *, 0xA0) = func_004BDA78(0x41C80000, 0x42FA0000);
            func_00338C58(temp_2_2, 0x42480000);
            func_00338CD0(temp_2_2, func_004BDA78(0x42C80000, 0x43160000));
            temp_3_4 = M2C_FIELD(temp_2_2, s64 *, 0xC8);
            temp_4_4 = M2C_FIELD(temp_2_2, s32 *, 0x40);
            M2C_FIELD(temp_2_2, s64 *, 0xC8) = (s64) ((temp_3_4 & temp_18) | (((((temp_3_4 >> 0x20) & 0x0FFFFFFF) | 0x2000) & 0x0FFFFFFF) << 0x20));
            if (temp_4_4 >= 0) {
                var_f0_2 = (f32) temp_4_4;
            } else {
                var_f0_2 = 2.0f * (f32) ((temp_4_4 & 1) | ((u32) temp_4_4 >> 1));
            }
            M2C_FIELD(temp_2_2, f32 *, 0xB0) = (f32) (((M2C_FIELD(temp_2_2, f32 *, 0xAC) - M2C_FIELD(temp_2_2, f32 *, 0xA8)) * 1000.0f) / var_f0_2);
            func_005389F0(temp_2_2, 1);
            temp_3_5 = M2C_FIELD(temp_2_2, s64 *, 0xC8);
            M2C_FIELD(temp_2_2, s64 *, 0xC8) = (s64) ((temp_3_5 & temp_18) | (((((temp_3_5 >> 0x20) & 0x0FFFFFFF) | 8) & 0x0FFFFFFF) << 0x20));
            func_003330D8(temp_2_2, 0x1388);
        }
        var_22 -= 1;
    } while (var_22 != -1);
}
