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
s32 func_003797C8();          /* extern */
s32 func_00379C30(); /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
M2C_UNK func_004C5F08();              /* extern */
M2C_UNK func_004C5F80();     /* extern */
s32 func_004C76FC();                  /* extern */
extern s32 D_00551AD0;
extern M2C_UNK D_00551AD4;
extern M2C_UNK D_005ED168;
extern M2C_UNK D_005ED190;

s32 func_00140D18(void *arg0, s32 arg1) {
    s32 sp80;
    M2C_UNK sp84;
    s32 sp88;
    s32 sp8C;
    s32 var_16;
    s32 var_17;
    void *temp_19;
    void *var_2;

    sp8C = 1;
    if (func_00379C30(arg1, &sp80, &sp84, 0, 0x13) == 0) {
        func_004C5F80(0, &D_005ED168, arg1);
        goto block_18;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sp88 = sp80;
loop_3:
    if (func_003797C8(&sp88, 0, m2c_sp) != 0) {
        var_17 = 0;
        if (D_00551AD0 < 7) {
            temp_19 = &D_00551AD4 - 4;
            var_16 = 0 * 0x1C;
loop_6:
            if (func_004C76FC(var_16 + &D_00551AD4, m2c_sp) == 0) {
                var_2 = var_16 + temp_19;
            } else {
                var_17 = (var_17 + 1) & 0xFFFF;
                var_16 = var_17 * 0x1C;
                if (*(s32 *)((var_17 * 0x1C) + temp_19) >= 7) {
                    goto block_9;
                }
                goto loop_6;
            }
        } else {
block_9:
            var_2 = NULL;
        }
        if (var_2 != NULL) {
            sp8C = M2C_FIELD(var_2, s32 (**)(void *, s32 *), 0x18)(arg0 + M2C_FIELD(var_2, s16 *, 0x14), &sp88);
        }
        if (sp8C != 1) {
            if (sp80 != 0) {
                func_004BD8B8(sp80);
            }
            if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
                return 1;
            }
            func_004C5F08(&D_005ED190, arg1);
            goto block_18;
        }
        goto loop_3;
    }
block_18:
    return 0;
}
