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
s32 func_00115628();                     /* extern */
s32 func_0019CEC8();                             /* extern */
s32 func_0019D1C8();                /* extern */
s16 func_0019EC78();                       /* extern */
M2C_UNK func_001A7FD8(); /* extern */
M2C_UNK func_001A8090();            /* extern */
extern M2C_UNK func_003766B0;
extern M2C_UNK func_0037FCF8;

s32 ovl_netgui_a_func_00115520(s32 arg0, s32 arg1) {
    M2C_UNK sp200;
    s16 temp_2_2;
    s32 *var_17;
    s32 temp_2;
    s32 var_18;
    s32 var_19;

    var_19 = arg0;
loop_5:
    var_19 = func_00115628(m2c_sp, var_19);
    var_18 = 0;
    if (var_19 != 0) {
        var_17 = &func_003766B0 + 0xD8;
loop_3:
        temp_2 = func_0019CEC8(*var_17);
        if (func_0019D1C8(m2c_sp, *var_17, temp_2) != 0) {
            var_18 += 1;
            var_17 += 8;
            if (var_18 < 0xA) {
                goto loop_3;
            }
        } else {
            func_001A7FD8(&sp200, 0xA, &func_0037FCF8 + 0x1F8, m2c_sp + temp_2);
            temp_2_2 = func_0019EC78(&sp200);
            *(s32 *)((var_18 * 2) + arg1) = temp_2_2;
            func_001A8090(&func_0037FCF8 + 0x200, *var_17, temp_2_2 & 0xFFFF);
        }
        goto loop_5;
    }
    return 0;
}
