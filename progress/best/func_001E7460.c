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
s32 func_001FAE48();                  /* extern */
s32 func_001FC9D8();                  /* extern */
M2C_UNK func_001FF010();             /* extern */
M2C_UNK func_0020EB88();                      /* extern */
s32 func_00242928();                          /* extern */
s32 func_00242B70();             /* extern */
s32 func_004813B0();                        /* extern */
M2C_UNK func_004819C0();       /* extern */
M2C_UNK func_004819D8();                /* extern */
extern void *D_0055F988;
extern void *D_0055F9CC;

void func_001E7460(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_17_3;
    s32 var_16;
    s32 var_19;
    s32 var_5;
    void *temp_16;
    void *temp_16_2;
    void *temp_17;
    void *temp_17_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_4;
    void *temp_5;
    void *temp_6;

    if (arg1 != 0) {
        temp_3 = M2C_FIELD(arg0, void **, 0x4C);
        if (arg1 != M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0))) {
            if (arg1 != M2C_FIELD(arg0, s32 *, 0xA14)) {
                goto block_3;
            }
        }
    } else {
block_3:
        if (((s32) M2C_FIELD(arg0, s32 *, 0x978) >> 4) & 1) {
            func_0020EB88(arg0);
            temp_3_2 = M2C_FIELD(arg0, void **, 0x4C);
            if (M2C_FIELD(temp_3_2, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_2, s16 *, 0xF0)) != NULL) {
                temp_3_3 = M2C_FIELD(arg0, void **, 0x4C);
                temp_17 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                temp_17_2 = temp_17 + 0x1D8;
                temp_16 = D_0055F9CC + M2C_FIELD(temp_17, s16 *, 0x1D8);
                M2C_FIELD(temp_17_2, M2C_UNK (**)(void *, void *, s32), 4)(temp_16, m2c_sp, M2C_FIELD(M2C_FIELD(temp_3_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0xF0)), s32 *, 0x40));
            }
        }
        temp_4 = M2C_FIELD(arg0, void **, 0xA0C);
        M2C_FIELD(arg0, s32 *, 0xA14) = arg1;
        if (temp_4 != NULL) {
            temp_6 = M2C_FIELD(temp_4, void **, 0x20);
            var_16 = 0x114;
            var_5 = 0;
            if (M2C_FIELD(temp_6, s32 *, 0) == 5) {
                var_5 = ((M2C_FIELD(temp_6, s32 *, 0xEC) ^ 0x10) != 0) ? 0 : 1;
            }
            var_19 = (var_5 != 0) ? 1 : ((M2C_FIELD(arg0, s32 *, 0x978) & 0x7FFFFFFD) ? 1 : arg2);
            if (func_00242B70(temp_4, var_5, temp_6) != 0) {
                var_19 = (func_00242928(M2C_FIELD(arg0, void **, 0xA0C)) == 0) ? 1 : var_19;
            }
            if (var_19 == 0) {
                temp_5 = M2C_FIELD(arg0, void **, 0xA0C);
                temp_16_2 = M2C_FIELD(temp_5, void **, 0x20);
                if (M2C_FIELD(temp_16_2, s32 *, 0) == 5) {
                    temp_17_3 = func_001FC9D8(arg0, temp_5);
                    if (func_001FAE48(arg0) == 0) {
                        if (temp_17_3 != 0) {
                            var_16 = M2C_FIELD(temp_16_2, s32 *, 0x64C);
                        } else {
                            var_16 = M2C_FIELD(temp_16_2, s32 *, 0x648);
                        }
                    } else if (temp_17_3 != 0) {
                        var_16 = M2C_FIELD(temp_16_2, s32 *, 0x644);
                    } else {
                        var_16 = M2C_FIELD(temp_16_2, s32 *, 0x640);
                    }
                } else {
                    var_16 = (func_001FAE48(arg0, temp_5) == 0) ? 0x8F : 0x8E;
                }
            }
            M2C_FIELD(arg0, s32 *, 0x9F0) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
            if (var_16 != 0x114) {
                func_004819C0(M2C_FIELD(arg0, s32 *, 0x1060), 0x114, 0x3E4CCCCD);
                func_004819D8(M2C_FIELD(arg0, s32 *, 0x1060), 0x3E4CCCCD);
                if (func_004813B0(M2C_FIELD(arg0, s32 *, 0x1060), var_16) == 1) {
                    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x2000);
                } else {
                    goto block_28;
                }
            } else {
                goto block_27;
            }
        } else {
block_27:
block_28:
            func_001FF010(arg0, 0);
        }
    }
}
