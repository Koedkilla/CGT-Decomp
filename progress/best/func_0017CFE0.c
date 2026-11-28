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

M2C_UNK func_00190E68();                /* extern */
M2C_UNK func_00190EC0();                    /* extern */
M2C_UNK func_001914E0(); /* extern */

void func_0017CFE0(s32 arg0) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_20;
    s32 var_5;
    void *temp_19;

    temp_19 = arg0 + 0x910;
    temp_17 = 1 << M2C_FIELD(temp_19, s32 *, 0x410);
    temp_18 = 1 << M2C_FIELD(temp_19, s32 *, 0x414);
    func_00190E68(arg0 + 0x930, 5);
    func_001914E0(arg0 + 0x940, 0x3F, 0);
    func_001914E0(arg0 + 0x950, 0x50, 0x6B, 0x3000, 0x6C, (s32) ((temp_17 > -1) ? temp_17 : (temp_17 + 0x3F)) >> 6, 0x6D, M2C_FIELD(temp_19, s32 *, 0x41C), 0);
    func_001914E0(arg0 + 0x960, 0x52, 0xD3, temp_17, 0xD4, temp_18, 0);
    func_001914E0(arg0 + 0x970, 0x51, 0xD1, 0, 0xD2, 0, 0);
    func_001914E0(arg0 + 0x980, 0x53, 0xCE, 0, 0);
    temp_17_2 = temp_17 * temp_18;
    temp_20 = temp_17_2 > -1;
    if (M2C_FIELD(temp_19, s32 *, 0x41C) == 0) {
        var_5 = (s32) ((temp_20 != 0) ? temp_17_2 : (temp_17_2 + 3)) >> 2;
    } else {
        var_5 = (s32) ((temp_20 != 0) ? temp_17_2 : (temp_17_2 + 7)) >> 3;
    }
    func_00190EC0(arg0 + 0x990, var_5);
}
