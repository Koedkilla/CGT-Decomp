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

s32 func_00223D18(void *arg0, s32 arg1, s32 *arg2) {
    s32 temp_2;
    s32 temp_5;
    s32 var_9;
    u8 temp_3;
    void *temp_7;
    void *temp_8;

    temp_8 = M2C_FIELD(arg0, void **, 0x20);
    temp_7 = M2C_FIELD(temp_8, void **, 0x78);
    var_9 = 1;
    if (M2C_FIELD(M2C_FIELD(temp_7, void **, 0x44), s32 *, 0x24) == 9) {
        switch (arg1) {                             /* irregular */
        case 0:
            *arg2 = 0;
            break;
        case 1:
            *arg2 = 1;
            break;
        default:
            var_9 = 0;
            *arg2 = -1;
            break;
        }
    } else {
        temp_3 = M2C_FIELD(temp_8, u8 *, 0x7E);
        if ((s32) temp_3 < (s32) M2C_FIELD(temp_7, u8 *, 0x40)) {
            temp_2 = arg1 - 1;
            if (arg1 == 0) {
                *arg2 = (s32) temp_3;
            } else {
                *arg2 = temp_2;
                if (temp_2 >= (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x7E)) {
                    goto block_11;
                }
            }
        } else {
block_11:
            *arg2 = arg1;
        }
    }
    if ((var_9 != 0) && ((temp_5 = *arg2, ((temp_5 < (s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), u8 *, 0x40)) == 0)) || (*(s32 *)((temp_5 * 4) + M2C_FIELD(arg0, s32 *, 0x7D8)) != 0))) {
        var_9 = 0;
        *arg2 = -1;
    }
    return var_9;
}
