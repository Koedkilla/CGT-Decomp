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

static s32 m2c_sp[64];
void *func_001A40C0();                       /* extern */
s32 func_001A43E0();                        /* extern */
s32 func_001A4468();                      /* extern */

void *func_001A4E18(s64 arg1, s32 *arg2, s32 *arg3) {
    u32 sp0;
    u32 sp4;
    s32 temp_2_2;
    s32 temp_3;
    s32 var_16;
    s32 var_3;
    s32 var_5;
    s64 temp_2;
    s64 temp_5;
    u32 temp_5_2;
    u64 temp_16;
    u64 temp_18;
    void *temp_17;
    void *temp_19;

    temp_17 = func_001A40C0(1);
    temp_5 = arg1 >> 0x20;
    temp_16 = (arg1 & (-1U >> 0x20)) | ((temp_5 & 0x7FFFFFFF) << 0x20);
    temp_5_2 = temp_5 & 0xFFFFF;
    temp_19 = temp_17 + 0x14;
    temp_18 = temp_16 >> 0x34;
    sp4 = temp_5_2;
    if (temp_18 != 0) {
        sp4 = temp_5_2 | 0x100000;
    }
    temp_2 = (s64) (temp_16 << 0x20) >> 0x20;
    sp0 = (u32) temp_2;
    if (temp_2 != 0) {
        var_5 = func_001A4468(m2c_sp, temp_5_2);
        if (var_5 != 0) {
            M2C_FIELD(temp_17, u32 *, 0x14) = (u32) (sp0 | (sp4 << -var_5));
            sp4 = sp4 >> var_5;
        } else {
            M2C_FIELD(temp_17, u32 *, 0x14) = sp0;
        }
        temp_3 = (sp4 != 0) ? 2 : 1;
        M2C_FIELD(temp_19, u32 *, 4) = sp4;
        var_16 = temp_3;
        M2C_FIELD(temp_17, s32 *, 0x10) = temp_3;
    } else {
        var_16 = 1;
        temp_2_2 = func_001A4468(&sp4, temp_5_2);
        M2C_FIELD(temp_17, s32 *, 0x10) = 1;
        var_5 = temp_2_2 + 0x20;
        M2C_FIELD(temp_17, u32 *, 0x14) = sp4;
    }
    if (temp_18 != 0) {
        var_3 = 0x35 - var_5;
        *arg2 = temp_18 + (var_5 - 0x433);
    } else {
        *arg2 = var_5 - 0x432;
        var_3 = (var_16 << 5) - func_001A43E0(M2C_FIELD(((var_16 * 4) + temp_19), s32 *, -4), var_5);
    }
    *arg3 = var_3;
    return temp_17;
}
