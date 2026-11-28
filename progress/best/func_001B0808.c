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
s32 func_001AB080();                         /* extern */
s32 func_001B1DD0();                                /* extern */
M2C_UNK func_004C9058();      /* extern */
extern void *D_00551AC8;
extern M2C_UNK D_005F2140;

void func_001B0808(void *arg0, s32 arg1) {
    s32 sp100;
    s32 sp104;
    s32 *var_5;
    s32 temp_19;
    s32 temp_3;
    s32 temp_3_2;
    void *var_16;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_3 != 0) {
        temp_19 = arg1 * 0x50;
        var_16 = temp_19 + temp_3;
        temp_3_2 = M2C_FIELD(var_16, s32 *, 0x14);
        if (temp_3_2 != 0) {
            if ((temp_3_2 == 1) && (func_001B1DD0() == 0)) {
                var_16 = M2C_FIELD(arg0, s32 *, 0x34) + temp_19;
                if (M2C_FIELD(var_16, s32 *, 0x14) != 4) {
                    M2C_FIELD(var_16, s32 *, 0x2C) = 0;
                    if (func_001AB080(4) != 0) {
                        func_004C9058(m2c_sp, &D_005F2140, arg1);
                    }
                    if (M2C_FIELD(var_16, s32 *, 0x14) == 0) {
                        M2C_FIELD(var_16, s32 *, 0x14) = 2;
                        if (D_00551AC8 != NULL) {
                            sp100 = arg1;
                            var_5 = &sp100;
                            goto block_15;
                        }
                    } else {
                        goto block_16;
                    }
                }
            }
        } else {
            M2C_FIELD(var_16, s32 *, 0x2C) = 0;
            if (func_001AB080() != 0) {
                func_004C9058(m2c_sp, &D_005F2140, arg1);
            }
            if (M2C_FIELD(var_16, s32 *, 0x14) == 0) {
                M2C_FIELD(var_16, s32 *, 0x14) = 2;
                if (D_00551AC8 != NULL) {
                    sp104 = arg1;
                    var_5 = &sp104;
block_15:
                    M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *), 0xC)(0x1C, var_5);
                }
            } else {
block_16:
                M2C_FIELD(var_16, s32 *, 0x14) = 2;
            }
        }
    }
}
