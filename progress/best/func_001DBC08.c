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
s32 func_00242318();             /* extern */
s32 func_002423D0();                              /* extern */
extern void *D_00551AC8;

s32 func_001DBC08(void *arg0, s32 *arg1) {
    s32 sp8;
    s32 temp_4;
    s32 var_17;
    s32 var_18;
    s32 var_2;
    s32 var_3;
    s32 var_3_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_5;

    var_17 = 0;
    var_18 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_5 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
    *arg1 = 1;
    if (temp_5 != NULL) {
        temp_4 = *M2C_FIELD(temp_5, s32 **, 0x20);
        if (temp_4 == 0x1F) {
            temp_2 = M2C_FIELD(arg0, void **, 0x480);
            var_3 = 0;
            if (temp_2 != NULL) {
                var_3 = ((M2C_FIELD(temp_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
            }
            if (var_3 != 0) {
                if (((u32) M2C_FIELD(temp_5, u32 *, 0x70) >> 2) & 1) {
                    sp8 = 1;
                    if (D_00551AC8 != NULL) {
                        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, M2C_UNK), 0xC)(0xA0, m2c_sp, 1);
                    }
                    var_17 = sp8;
                }
            }
            if (var_17 == 1) {
                var_2 = func_002423D0(M2C_FIELD(arg0, u8 *, 0x11));
                goto block_19;
            }
        } else if (temp_4 == 9) {
            temp_2_2 = M2C_FIELD(arg0, void **, 0x480);
            var_3_2 = 0;
            if (temp_2_2 != NULL) {
                var_3_2 = ((M2C_FIELD(temp_2_2, s32 *, 0x3E8) ^ 2) == 0) ? 0 : 1;
            }
            if (var_3_2 != 0) {
                var_17 = !(((u32) M2C_FIELD(temp_5, u32 *, 0x70) >> 2) & 1) ? 0 : 1;
            }
            if (var_17 == 1) {
                var_2 = func_00242318(M2C_FIELD(arg0, u8 *, 0x11), temp_5, 1);
block_19:
                var_18 = var_2;
            }
        }
    }
    if ((var_17 == 0) || (var_18 == 0)) {
        *arg1 = 0;
    }
    return var_17;
}
