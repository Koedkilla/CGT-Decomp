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
s32 func_0038B760();                   /* extern */
s32 func_0038C2E0();                     /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004C76FC();                /* extern */
extern M2C_UNK D_00607F70;
extern M2C_UNK D_00608008;
extern M2C_UNK D_00608010;

s32 func_0038C3D8(void *arg0, s32 arg1, u32 arg2) {
    u16 sp20;
    s32 temp_4;
    s32 var_2;
    u32 var_18;

    if (arg2 >= 0x7CU) {
        func_004C6520(arg1, &D_00608008, &sp20);
        var_18 = 0;
        if (func_0038C2E0(arg0, sp20) == 0) {
            goto block_2;
        }
        if (sp20 != 0) {
loop_4:
            temp_4 = var_18 * 0x2C;
            var_18 = (var_18 + 1) & 0xFFFF;
            if (func_0038B760(M2C_FIELD(arg0, s32 *, 8) + temp_4, arg1, arg2) != 0) {
                if (var_18 >= sp20) {
                    goto block_7;
                }
                goto loop_4;
            }
block_2:
            return 0;
        }
block_7:
        func_004C6520(arg1, &D_00607F70, m2c_sp);
        var_2 = 0;
        if (func_004C76FC(m2c_sp, &D_00608010) == 0) {
            goto block_8;
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return var_2;
    }
block_8:
    var_2 = 1;
    return var_2;
}
