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
s32 func_0010B338();         /* extern */
s32 func_001B2D90();                  /* extern */
void *func_003192A0();                      /* extern */
s32 func_00348718();             /* extern */
M2C_UNK func_00548A68();              /* extern */
extern void *D_0055F9CC;
extern M2C_UNK D_0062CDE0;

s32 func_00198BE8(s32 arg0, s32 arg1, s32 arg3, f32 fparg0) {
    s128 sp10;
    s32 sp20;
    s32 sp24;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_6;
    s32 var_16;
    s32 var_23;
    s32 var_2;
    void *temp_17;
    void *temp_18;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_4_2;

    if (arg0 != arg1) {
        temp_18 = func_003192A0(D_0055F9C0, arg0);
        temp_17 = func_003192A0(D_0055F9C0, arg1);
        if (temp_18 != NULL) {
            var_2 = 0;
            if (temp_17 != NULL) {
                temp_4 = M2C_FIELD(temp_18, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                } else {
                    func_00548A68(temp_4, m2c_sp);
                }
                temp_4_2 = M2C_FIELD(temp_17, void **, 0x2C);
                if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                    sp10 = M2C_FIELD(temp_4_2, s128 *, 0x110);
                } else {
                    func_00548A68(temp_4_2, &sp10);
                }
                temp_3 = M2C_FIELD(temp_18, s32 *, 8) & 1;
                var_23 = 0;
                if (temp_3 == 1) {
                    temp_2 = M2C_FIELD(temp_17, s32 *, 8) & 1;
                    if (temp_2 == temp_3) {
                        var_16 = 1;
                        if (!(M2C_FIELD(temp_17, f32 *, 0x180) > 0.0f)) {
                            var_16 = 0;
                        }
                        if (var_16 == temp_2) {
                            temp_2_2 = func_00348718(m2c_sp, &sp10, fparg0);
                            if (temp_2_2 == var_16) {
                                temp_6 = M2C_FIELD(temp_18, s32 *, 0x40);
                                temp_3_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                                sp20 = temp_6;
                                if (M2C_FIELD(temp_3_2, s32 (**)(void *, s32 *, s32), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3_2, s16 *, 0x1F0), &sp20, temp_6) == 0) {
                                    temp_3_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                                    sp24 = M2C_FIELD(temp_17, s32 *, 0x40);
                                    if ((M2C_FIELD(temp_3_3, s32 (**)(void *, s32 *, void *), 0x1F4)(D_0055F9CC + M2C_FIELD(temp_3_3, s16 *, 0x1F0), &sp24, D_0055F9CC) == 0) && (func_001B2D90(&D_0062CDE0, arg0) == 0) && (func_001B2D90(&D_0062CDE0, arg1) == 0)) {
                                        var_23 = ((func_0010B338(temp_18, temp_17, 0xE) ^ 1) != 0) ? 0 : temp_2_2;
                                    }
                                }
                            }
                        }
                    }
                }
                var_2 = 1;
                if (var_23 != 0) {
                    if (arg3 == 1) {
                        return ((func_0010B338(temp_17, temp_18, 0xE) ^ 1) != 0) ? 0 : arg3;
                    }
                    /* Duplicate return node #24. Try simplifying control flow for better match */
                    return var_2;
                }
                goto block_23;
            }
            /* Duplicate return node #24. Try simplifying control flow for better match */
            return var_2;
        }
    }
block_23:
    var_2 = 0;
    return var_2;
}
