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


extern M2C_UNK func_0037FF10;

s32 ovl_netgui_a_func_00107BB8(s32 *arg0) {
    M2C_UNK *var_9;
    s32 *var_3;
    s32 *var_5;
    s32 temp_2;
    s32 temp_5;
    s32 var_6;
    void *temp_10;

    temp_5 = *(s32 *)0xF867AC;
    if (temp_5 == 0) {
        return 0;
    }
    var_9 = ((M2C_UNK *)0x00375788);
loop_4:
    if (*arg0 == M2C_FIELD(var_9, s32 *, 0)) {
        temp_2 = M2C_FIELD(var_9, s32 *, 8);
        var_6 = 0;
        if (temp_2 > 0) {
            temp_10 = (temp_5 * 4) + M2C_FIELD(M2C_FIELD(&func_0037FF10, void **, 0x98), s32 *, 0x54);
            var_5 = M2C_FIELD(var_9, s32 **, 4);
            var_3 = var_5;
loop_7:
            var_6 += 1;
            if (*var_3 != M2C_FIELD(temp_10, s32 *, -4)) {
                var_3 += 8;
                var_5 += 8;
                if (var_6 >= temp_2) {
                    goto block_9;
                }
                goto loop_7;
            }
            M2C_FIELD(temp_10, s32 *, -4) = (s32) M2C_FIELD(var_5, s32 *, 4);
            return 1;
        }
    }
block_9:
    var_9 += 0xC;
    if ((s32) var_9 >= (s32) (((M2C_UNK *)0x00375788) + 0x30)) {
        return 0;
    }
    goto loop_4;
}
