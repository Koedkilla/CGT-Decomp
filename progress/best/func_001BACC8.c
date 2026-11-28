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
s32 func_001BA818();                            /* extern */
M2C_UNK func_001BEF88();                 /* extern */
void *func_004BD800();                  /* extern */
M2C_UNK func_004C5F08(); /* extern */
u32 func_004C6470();                                /* extern */
M2C_UNK func_004C7374();        /* extern */
s32 func_004C755C();                    /* extern */
M2C_UNK func_004C7848();                /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F2330;
extern M2C_UNK D_005F38C8;
extern s8 D_005F42E0;
extern s8 D_005F42F0;
extern s8 D_005F42F8;
extern M2C_UNK D_005F4308;
extern void *D_0062DA1C;
extern u32 D_0062ED84;

s32 func_001BACC8(s32 arg0) {
    s8 sp50;
    s8 sp80;
    s8 spB0;
    s32 temp_2_3;
    s32 var_22;
    s32 var_3;
    u32 temp_2;
    u32 var_21;
    void *temp_2_2;

    var_22 = arg0;
    temp_2 = func_004C6470();
    temp_2_2 = func_004BD800(temp_2 * 0x4C, 0x4F);
    D_0062DA1C = temp_2_2;
    if (temp_2_2 == NULL) {
        var_3 = 0;
    } else {
        var_3 = 1;
        D_0062ED84 = temp_2;
    }
    if (var_3 == 0) {
        return 0;
    }
    var_21 = 0;
    func_004C7374(D_0062DA1C, 0, temp_2 * 0x4C);
    if (temp_2 != 0) {
loop_8:
        func_004C7374(m2c_sp, 0, 0x4C);
        sp50 = 0;
        sp80 = 0;
        spB0 = 0;
        func_004C90E0(var_22, &D_005F38C8, &sp50, &sp80, &spB0);
        if (func_004C7960(&sp50) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F42E0, &sp50, 0x22);
        }
        if (func_004C7960(&sp80) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F42F0, &sp80, 0x22);
        }
        if (func_004C7960(&spB0) >= 0x23) {
            func_004C5F08(&D_005F2330, &D_005F42F8, &spB0, 0x22);
        }
        func_004C7848(m2c_sp, &sp50);
        func_004C7848(m2c_sp + 0x28, &spB0);
        temp_2_3 = func_001BA818(&sp80);
        M2C_FIELD(m2c_sp, s32 *, 0x24) = temp_2_3;
        if (temp_2_3 != 0xB) {
            func_001BEF88(m2c_sp, var_21);
            var_21 += 1;
            var_22 = func_004C755C(var_22, 0xA) + 1;
            if (var_21 >= temp_2) {
                goto block_16;
            }
            goto loop_8;
        }
        func_004C5F08(&D_005F4308, &sp50);
        return 0;
    }
block_16:
    return 1;
}
