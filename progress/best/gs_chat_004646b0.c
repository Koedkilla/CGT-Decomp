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
M2C_UNK func_003543E8(); /* extern */
void *func_00354738();                /* extern */
M2C_UNK func_00460490(); /* extern */
void *func_00461558(); /* extern */
M2C_UNK func_004C71CC();            /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C7960();                          /* extern */
s32 func_004CA198();                             /* extern */
s32 func_004CB060();                        /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614EF8;
extern M2C_UNK D_006152E8;
extern M2C_UNK D_00615300;
extern M2C_UNK D_00615308;
extern M2C_UNK D_00615318;

void func_004646B0(s32 arg0, void *arg1) {
    s32 temp_16;
    s32 temp_17;
    s32 temp_22;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_3_2;
    s32 temp_5;
    s32 var_21;
    s32 var_4;
    s8 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *var_18;
    void *var_19;

    var_19 = NULL;
    if (((M2C_FIELD(arg1, s32 *, 0x24) == 4) || (func_003543E8(&D_00614DF0, 0x92B, &D_006152E8), (M2C_FIELD(arg1, s32 *, 0x24) == 4))) && (temp_2 = M2C_FIELD(arg1, void **, 0x20), temp_22 = M2C_FIELD(temp_2, s32 *, 8), temp_16 = M2C_FIELD(temp_2, s32 *, 0xC), func_004C7374(m2c_sp, 0, 0x30), temp_2_2 = func_00461558(arg0, 4, m2c_sp, 1, temp_22, 0xF, temp_22, 3, temp_22, 3), (temp_2_2 != NULL))) {
        if (M2C_FIELD(temp_2_2, s32 *, 0) != 1) {
            var_19 = M2C_FIELD(temp_2_2, void **, 0x1C);
        }
        var_4 = temp_16;
loop_33:
        var_18 = func_00354738(var_4, &D_00615300);
        if (var_18 != NULL) {
            if (M2C_FIELD(var_18, s8 *, 0) == 0) {
                func_003543E8(&D_00614DF0, 0x94D, &D_00615308);
            }
            temp_3 = M2C_FIELD(var_18, s8 *, 0);
            if (temp_3 == 0x40) {
                var_21 = 2;
                if (M2C_FIELD(var_18, s8 *, 1) == 0) {
                    func_003543E8(&D_00614DF0, 0x953, &D_00615318);
                    var_21 = 2;
                }
                goto block_15;
            }
            var_21 = 0;
            if (temp_3 == 0x2B) {
                var_21 = 1;
                if (M2C_FIELD(var_18, s8 *, 1) == 0) {
                    func_003543E8(&D_00614DF0, 0x959, &D_00615318);
                    var_21 = 1;
                }
block_15:
                var_18 += 1;
            }
            if (M2C_FIELD(temp_2_2, s32 *, 0) != 1) {
                temp_5 = M2C_FIELD(var_19, s32 *, 4);
                if (temp_5 == M2C_FIELD(var_19, s32 *, 0)) {
                    temp_2_3 = func_004CB060(M2C_FIELD(var_19, s32 *, 8), (temp_5 + 0x64) * 4);
                    if (temp_2_3 != 0) {
                        M2C_FIELD(var_19, s32 *, 8) = temp_2_3;
                        temp_2_4 = func_004CB060(M2C_FIELD(var_19, s32 *, 0xC), (M2C_FIELD(var_19, s32 *, 0) + 0x64) * 4);
                        if (temp_2_4 != 0) {
                            M2C_FIELD(var_19, s32 *, 0xC) = temp_2_4;
                            M2C_FIELD(var_19, s32 *, 0) = (s32) (M2C_FIELD(var_19, s32 *, 0) + 0x64);
                            goto block_27;
                        }
                        func_003543E8(&D_00614DF0, 0x970, &D_00614EF8);
                        return;
                    }
                    func_003543E8(&D_00614DF0, 0x969, &D_00614EF8);
                    return;
                }
block_27:
                temp_17 = func_004C7960(var_18) + 1;
                temp_2_5 = func_004CA198(temp_17);
                if (temp_2_5 == 0) {
                    func_003543E8(&D_00614DF0, 0x97D, &D_00614EF8);
                    return;
                }
                func_004C71CC(temp_2_5, var_18, temp_17);
                *(s32 *)((M2C_FIELD(var_19, s32 *, 4) * 4) + M2C_FIELD(var_19, s32 *, 8)) = temp_2_5;
                *(s32 *)((M2C_FIELD(var_19, s32 *, 4) * 4) + M2C_FIELD(var_19, s32 *, 0xC)) = var_21;
                M2C_FIELD(var_19, s32 *, 4) = (s32) (M2C_FIELD(var_19, s32 *, 4) + 1);
                temp_3_2 = M2C_FIELD(temp_2_2, s32 *, 0);
                if ((temp_3_2 == 1) || (var_4 = 0, (temp_3_2 == 0xF))) {
                    goto block_32;
                }
                goto loop_33;
            }
block_32:
            func_00460490(arg0, var_18, temp_22, var_21, 0, 0);
            var_4 = 0;
            goto loop_33;
        }
    }
}
