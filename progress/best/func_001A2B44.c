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

M2C_UNK func_001A2C10();     /* extern */
M2C_UNK func_001B3CE0();                    /* extern */
s32 ovl_netgui_a_func_001B3A38(); /* extern */

void func_001A2B44(s64 arg0, s64 arg1) {
    s32 temp_16;
    s32 temp_7_2;
    s32 temp_9;
    s64 temp_10;
    s64 temp_7;
    s64 temp_8;

    temp_8 = (s64) (arg0 << 0x20) >> 0x20;
    temp_7 = arg0 >> 0x20;
    temp_10 = (s64) (arg1 << 0x20) >> 0x20;
    temp_9 = (arg1 >> 0x20) & 0x7FFFFFFF;
    temp_7_2 = temp_7 ^ (temp_7 & 0x80000000);
    if ((temp_9 | temp_10) != 0) {
        if (temp_7_2 <= 0x7FEFFFFF) {
            if ((u32) (temp_9 | ((u32) (temp_10 | -temp_10) >> 0x1F)) > 0x7FF00000U) {
                goto block_3;
            }
            func_001A2C10(arg0, temp_7_2, temp_8, temp_9, temp_10);
            return;
        }
        goto block_4;
    }
block_3:
block_4:
    temp_16 = ovl_netgui_a_func_001B3A38(arg0, arg1, temp_7_2, temp_8, temp_9, temp_10);
    func_001B3CE0(temp_16, ovl_netgui_a_func_001B3A38(arg0, arg1));
}
