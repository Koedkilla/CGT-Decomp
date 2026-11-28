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
s32 *func_0028F9E0();                    /* extern */
s32 func_0028FC48();                             /* extern */
M2C_UNK func_0028FC90();   /* extern */
s32 func_004CA198();                        /* extern */

void func_0028FD18(void *arg0) {
    s32 sp10;
    s32 sp14;
    s32 *temp_2;
    s32 *temp_4_2;
    s32 *var_16;
    s32 *var_16_2;
    s32 temp_16;
    s32 temp_4;
    s32 var_20;
    s32 var_4;

    temp_2 = M2C_FIELD(arg0, s32 **, 0xC);
    var_16 = temp_2;
    if (temp_2 != NULL) {
        var_20 = 0;
        if (*var_16 != 0) {
            do {
                temp_4 = *var_16;
                var_16 += 4;
                var_20 += func_0028FC48(temp_4);
            } while (*var_16 != 0);
        }
    } else {
        var_20 = func_0028FC48(M2C_FIELD(arg0, s32 *, 8));
    }
    temp_16 = var_20 * 4;
    M2C_FIELD(arg0, s32 *, 0x10) = var_20;
    func_004CA198(temp_16, func_004CA198(temp_16));
    temp_4_2 = M2C_FIELD(arg0, s32 **, 0xC);
    sp10 = 0xFFFFFFFF;
    sp14 = 0;
    if (temp_4_2 != NULL) {
        var_16_2 = temp_4_2;
        if (*var_16_2 != 0) {
            var_4 = *var_16_2;
loop_8:
            func_0028FC90(var_4, m2c_sp, &sp10, &sp14);
            var_16_2 += 4;
            if (*var_16_2 != 0) {
                var_4 = *var_16_2;
                goto loop_8;
            }
        }
    } else {
        func_0028FC90(M2C_FIELD(arg0, s32 *, 8), m2c_sp, &sp10, &sp14);
    }
    M2C_FIELD(arg0, s32 **, 0xC) = func_0028F9E0(m2c_sp, var_20);
    M2C_FIELD(arg0, s32 *, 4) = sp14;
    M2C_FIELD(arg0, s32 *, 0) = sp10;
}
