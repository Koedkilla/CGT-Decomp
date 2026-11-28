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
void *func_00118FB0();       /* extern */
s32 func_00118FC0();                             /* extern */
M2C_UNK func_00119060(); /* extern */
M2C_UNK func_001A8090();            /* extern */
extern M2C_UNK func_00376D38;

void func_00119070(void *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 var_3_2;
    s32 var_3_3;
    s32 var_5;
    s32 var_5_2;
    s32 var_lo;
    s64 var_10;
    s64 var_2;
    s64 var_2_2;
    s64 var_3;
    s64 var_7;
    s64 var_7_2;
    u16 temp_4;
    u16 temp_6;
    u32 temp_2_2;
    void *temp_2;

    temp_2 = func_00118FB0(arg1 << 0x10, arg2 << 0x10, arg3 << 0x10, arg4 << 0x10, arg5 << 0x10);
    temp_4 = M2C_FIELD(temp_2, u16 *, 2);
    if ((u32) (temp_4 - 2) >= 2U) {
        if (func_00118FC0(temp_4) != 0) {
            func_00119060((s16) M2C_FIELD(temp_2, u16 *, 2), m2c_sp, &sp4, &sp8, &spC);
        } else {
            goto block_4;
        }
    } else {
block_4:
        spC = 0;
        sp8 = 0;
        sp4 = 0;
        sp0 = 0;
    }
    temp_6 = M2C_FIELD(temp_2, u16 *, 0);
    M2C_FIELD(arg0, s64 *, 0) = 0x66;
    var_2 = 2;
    if ((s16) M2C_FIELD(temp_2, u16 *, 0) != 0) {
        var_2 = 3;
        if (M2C_FIELD(temp_2, s16 *, 4) == 0) {
            var_2 = 1;
        }
    }
    M2C_FIELD(arg0, s64 *, 8) = var_2;
    M2C_FIELD(arg0, s64 *, 0x10) = (s64) (((arg1 & 0xF) << 0xF) | ((((s32) (arg2 + 0x3F) >> 6) & 0x3F) << 9));
    switch ((s16) M2C_FIELD(temp_2, u16 *, 2)) {    /* irregular */
    case 0x2:
        if ((s16) temp_6 == 1) {
            temp_lo = (s32) (arg2 + 0x9FF) / arg2;
            var_7 = ((arg5 + sp4 + 0x32) & 0xFFF) << 0xC;
            var_10 = (temp_lo - 1) << 0x17;
            var_3 = ((temp_lo * arg2) - 1) << 0x20;
            var_5 = ((arg4 * temp_lo) + (sp0 + 0x27C)) & 0xFFF;
            if (M2C_FIELD(temp_2, s16 *, 4) != 0) {
                var_3_2 = var_10 | var_3;
                var_2_2 = (arg3 * 2) - 1;
            } else {
block_17:
                var_2_2 = arg3 - 1;
                var_3_2 = var_10 | var_3;
            }
block_18:
            M2C_FIELD(arg0, s64 *, 0x18) = (s64) (var_3_2 | (var_5 | (var_2_2 << 0x2C)) | var_7);
        } else {
            var_lo = (s32) (arg2 + 0x9FF) / arg2;
            var_7_2 = (arg3 - 1) << 0x2C;
            var_5_2 = sp0 + 0x27C;
            var_3_3 = arg5 + sp4 + 0x19;
block_20:
            M2C_FIELD(arg0, s64 *, 0x18) = (s64) (((var_lo - 1) << 0x17) | (((var_lo * arg2) - 1) << 0x20) | ((((arg4 * var_lo) + var_5_2) & 0xFFF) | var_7_2) | ((var_3_3 & 0xFFF) << 0xC));
        }
        break;
    case 0x3:
        if ((s16) temp_6 == 1) {
            temp_lo_2 = (s32) (arg2 + 0x9FF) / arg2;
            var_7 = ((arg5 + sp4 + 0x48) & 0xFFF) << 0xC;
            var_10 = (temp_lo_2 - 1) << 0x17;
            var_3 = ((temp_lo_2 * arg2) - 1) << 0x20;
            var_5 = ((arg4 * temp_lo_2) + (sp0 + 0x290)) & 0xFFF;
            if (M2C_FIELD(temp_2, s16 *, 4) != 0) {
                var_3_2 = var_10 | var_3;
                var_2_2 = (arg3 * 2) - 1;
            } else {
                goto block_17;
            }
            goto block_18;
        }
        var_lo = (s32) (arg2 + 0x9FF) / arg2;
        var_7_2 = (arg3 - 1) << 0x2C;
        var_5_2 = sp0 + 0x290;
        var_3_3 = arg5 + sp4 + 0x24;
        goto block_20;
    case 0x50:
        temp_2_2 = 0x2D0 - arg2;
        M2C_FIELD(arg0, s64 *, 0x18) = (s64) (((arg3 - 1) << 0x2C) | (((arg2 * 2) - 1) << 0x20) | ((((((s32) (temp_2_2 + (temp_2_2 >> 0x1F)) >> 1) * 2) + sp0 + ((arg4 * 2) + 0xE8)) & 0xFFF) | 0x800000) | (((arg5 + sp4 + 0x23) & 0xFFF) << 0xC));
        break;
    default:
        func_001A8090(&func_00376D38 + 0x170, (s16) M2C_FIELD(temp_2, u16 *, 2), temp_6);
        break;
    }
    M2C_FIELD(arg0, s64 *, 0x20) = 0;
}
