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
M2C_UNK func_00184860();             /* extern */
s32 func_001AB080();                                /* extern */
M2C_UNK func_001B05B8();                 /* extern */
M2C_UNK func_001B1808();                 /* extern */
M2C_UNK func_004C9058();      /* extern */
extern void *D_00551AC8;
extern M2C_UNK D_005EE7C8;

void func_001593F8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp100;
    s32 temp_18;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_5;
    u32 var_2;
    void *var_16;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_3 != 0) {
        var_16 = (arg1 * 0x50) + temp_3;
    } else {
        var_16 = NULL;
    }
    if ((var_16 != NULL) && (temp_18 = M2C_FIELD(var_16, s32 *, 0x14), (temp_18 != 4))) {
        if (arg2 != 1) {
            if (temp_18 != 3) {
                M2C_FIELD(var_16, s32 *, 0x14) = 1;
                goto block_22;
            }
        } else {
            M2C_FIELD(var_16, s32 *, 0x14) = 4;
            func_00184860(arg0, -1);
            if (D_00551AC8 != NULL) {
                sp100 = arg1;
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0x1D, &sp100);
            }
            temp_5 = M2C_FIELD(var_16, s32 *, 0x20);
            if (temp_5 != 0xFFFFFFFF) {
                temp_3_2 = *(s32 *)((temp_5 * 0x24) + M2C_FIELD(arg0, s32 *, 0x54));
                if (temp_3_2 != arg2) {
                    if (temp_3_2 < 2) {
                        var_2 = temp_18 - 2;
                        if (temp_3_2 != 0) {

                        } else {
                            goto block_18;
                        }
                    } else {
                        var_2 = temp_18 - 2;
                        if (temp_3_2 != 2) {

                        } else {
block_18:
                            if (var_2 < 2U) {
                                func_001B05B8(arg0, M2C_FIELD(var_16, s32 *, 0x20));
                            }
                        }
                    }
                } else {
                    func_001B1808(arg0, temp_5);
                }
            }
block_22:
            if (func_001AB080() != 0) {
                if (arg2 == 1) {
                    func_004C9058(m2c_sp, &D_005EE7C8, arg1);
                }
            }
        }
    }
}
