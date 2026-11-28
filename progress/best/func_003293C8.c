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
M2C_UNK func_003251D8();               /* extern */
M2C_UNK func_00325258();               /* extern */
M2C_UNK func_003287E8();           /* extern */
M2C_UNK func_00328840();               /* extern */
M2C_UNK func_00328858();           /* extern */
M2C_UNK func_003288B0();           /* extern */
M2C_UNK func_004C6520();       /* extern */
extern M2C_UNK D_00602A50;
extern M2C_UNK D_00602A58;
extern u32 D_0063CFE8;

s32 func_003293C8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 *var_16;
    s32 *var_16_2;
    s32 var_17;
    s32 var_17_2;

    sp18 = 0;
    func_004C6520(arg1, &D_00602A58, &sp10);
    if ((u32) D_0063CFE8 < 0x1FU) {
        func_004C6520(arg1, &D_00602A50, m2c_sp);
        sp14 = 1;
    } else {
        func_004C6520(arg1, &D_00602A50, &sp14);
        var_17 = 0;
        if (sp14 > 0) {
            var_16 = m2c_sp;
            do {
                var_17 += 1;
                func_004C6520(arg1, &D_00602A50, var_16);
                var_16 += 4;
            } while (var_17 < sp14);
        }
    }
    if ((u32) D_0063CFE8 >= 0x12U) {
        func_004C6520(arg1, &D_00602A58, &sp18);
    }
    if (arg2 & 0x1000) {
        func_00325258(arg0, arg3, sp10);
    } else if (arg2 & 0x2000) {
        var_17_2 = 0;
        if (sp14 > 0) {
            var_16_2 = m2c_sp;
            do {
                var_17_2 += 1;
                func_003251D8(arg0, *var_16_2, arg3);
                var_16_2 += 4;
            } while (var_17_2 < sp14);
        }
    }
    if (arg2 & 0x80000) {
        func_00328840(arg0, arg3, sp18);
        func_003287E8(arg0, 1, arg3);
    }
    if (arg2 & 0x200000) {
        func_003288B0(arg0, 1, arg3);
    }
    if (arg2 & 0x100000) {
        func_00328858(arg0, 1, arg3);
    }
    return 1;
}
