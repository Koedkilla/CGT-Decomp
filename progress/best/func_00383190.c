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
M2C_UNK func_00382840();           /* extern */
M2C_UNK func_00382920();                 /* extern */
s32 func_00382A00();                 /* extern */
s32 func_00382EA0();    /* extern */
s32 func_004C76FC();            /* extern */
s32 func_004CA018();                       /* extern */
extern M2C_UNK D_00607A18;
extern M2C_UNK D_00607AB0;
extern M2C_UNK D_00607AB8;

s32 func_00383190(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    M2C_UNK sp40;
    s32 var_19;
    s32 var_2;

    var_19 = 0;
    M2C_FIELD(arg0, s32 *, 0x1428) = 1;
    M2C_FIELD(arg0, s32 *, 0x1424) = 0;
loop_6:
    if (func_00382A00(arg0, 8) <= 0) {
        var_2 = 0;
    } else if ((func_00382EA0(arg0, &D_00607A18, &sp40) != 0) && (func_004CA018(&sp40) == arg1)) {
        var_2 = 1;
    } else {
        goto loop_6;
    }
    if (var_2 != 0) {
loop_19:
loop_20:
        if (func_00382A00(arg0, 0xA) <= 0) {
            goto block_21;
        }
        if (func_00382EA0(arg0, &D_00607AB0, m2c_sp) != 0) {
            if (func_004C76FC(m2c_sp, &D_00607AB8) != 0) {
                if ((func_004C76FC(m2c_sp, &D_00607AB0) == 0) && (func_00382A00(arg0, 4) == 4)) {
                    func_00382920(arg0, arg3);
                    if (var_19 != 0) {
                        return 1;
                    }
                    goto loop_19;
                }
                goto loop_20;
            }
            if (func_00382A00(arg0, 3) == 3) {
                func_00382840(arg0, m2c_sp);
                var_19 = 1;
                *arg2 = func_004CA018(m2c_sp);
            }
            goto loop_20;
        }
        goto loop_19;
    }
block_21:
    return 0;
}
