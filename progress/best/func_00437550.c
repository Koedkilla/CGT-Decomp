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
M2C_UNK func_004C7374(); /* extern */
M2C_UNK func_004C742C();           /* extern */
s32 func_004C7960();                          /* extern */
s32 func_004CC480();                     /* extern */
extern M2C_UNK D_0060FE98;
extern s32 D_007A74DC;
extern M2C_UNK D_007A74E0;

void *func_00437550(s32 arg0, M2C_UNK *arg1) {
    M2C_UNK sp2;
    s32 temp_2;
    s8 *var_16;
    s8 temp_3;
    s8 temp_5;
    u8 *var_4;
    u8 var_6;
    void *var_2;

    func_004C7374(&sp2, 0, 0xFE, M2C_FIELD(&D_0060FE98, s8 *, 1), &D_0060FE98, M2C_FIELD(&D_0060FE98, s8 *, 0), M2C_FIELD(&D_0060FE98, s8 *, 1));
    D_007A74DC ^= 1;
    func_004C742C(m2c_sp, arg1);
    func_004C742C(m2c_sp, &D_0060FE98);
    temp_2 = func_004CC480(arg0, m2c_sp);
    var_2 = NULL;
    if (temp_2 != 0) {
        var_16 = temp_2 + func_004C7960(m2c_sp);
        temp_5 = *var_16;
        var_4 = (D_007A74DC << 8) + &D_007A74E0;
        var_6 = (u8) *var_16;
        if (temp_5 != 0) {
            if (temp_5 != 0x5C) {
loop_3:
                *var_4 = var_6;
                var_16 += 1;
                var_4 += 1;
                temp_3 = *var_16;
                var_6 = (u8) *var_16;
                if (temp_3 != 0) {
                    if (temp_3 != 0x5C) {
                        goto loop_3;
                    }
                }
            }
        }
        *var_4 = 0;
        var_2 = (D_007A74DC << 8) + &D_007A74E0;
    }
    return var_2;
}
