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

M2C_UNK func_001556A0();                            /* extern */
s32 func_00156830();                        /* extern */
void *func_00157A30();                /* extern */
s32 func_001BF850();                             /* extern */
void *func_001EF900();    /* extern */
s32 func_003192A0();                        /* extern */
extern void *D_005520A4;
extern M2C_UNK D_00627950;

void func_001555D8(s32 arg0, void *arg1, s32 arg2) {
    s32 sp0;
    M2C_UNK temp_17;
    s32 temp_2;
    s32 temp_4;
    s32 var_16;
    s32 var_21;
    void *var_19;
    void *var_2;

    var_19 = arg1 + 0xC;
    var_21 = 0;
    sp0 = arg0;
loop_1:
    temp_4 = M2C_FIELD(var_19, s32 *, -4);
    if (temp_4 != 0) {
        temp_2 = func_001BF850(temp_4);
        if (temp_2 != 0) {
            var_16 = 1;
            temp_17 = ((M2C_FIELD(arg1, s32 *, 4) ^ var_21) != 0) ? 0 : 1;
            if (arg2 == 0) {
                if (M2C_FIELD(D_005520A4, s32 *, 0xA8) == 1) {
                    var_16 = (func_00156830(sp0, M2C_FIELD(var_19, s32 *, 0)) == 0) ? 0 : 1;
                }
            }
            if (var_16 == 1) {
                if (M2C_FIELD(D_005520A4, s32 *, 0xA8) == var_16) {
                    if (func_003192A0(D_0055F9C0, M2C_FIELD(var_19, s32 *, 0)) == 0) {
                        if (arg2 != 0) {
                            var_2 = func_001EF900(arg2, temp_2, 0, temp_17);
                        } else {
                            var_2 = func_00157A30(&D_00627950, temp_2);
                        }
                        if (var_2 != NULL) {
                            M2C_FIELD(var_2, s32 *, 4) = (s32) M2C_FIELD(var_19, s32 *, 0);
                        }
                    }
                    goto block_15;
                }
                func_001556A0();
                return;
            }
            goto block_15;
        }
    }
block_15:
    var_21 += 1;
    var_19 += 0x28;
    if (var_21 >= 0x28) {
        return;
    }
    goto loop_1;
}
