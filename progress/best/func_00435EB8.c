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
M2C_UNK func_0042EA30();       /* extern */
s32 func_00435F90(); /* extern */
s32 func_004C7C60();         /* extern */
s32 func_004CA018();               /* extern */
s32 func_004CC480();                  /* extern */
extern M2C_UNK D_0060FBD0;
extern M2C_UNK D_0060FBD8;
extern M2C_UNK D_0060FBE0;
extern M2C_UNK D_0060FBF0;

s32 func_00435EB8(void **arg0, s32 arg1, s32 arg2) {
    s32 var_2;
    void *temp_17;

    temp_17 = *arg0;
    var_2 = 0;
    if (func_004C7C60(arg1, &D_0060FBD0, 7) == 0) {
        if (func_00435F90(arg1, &D_0060FBD8, m2c_sp, 0x10) != 0) {
            M2C_FIELD(temp_17, s32 *, 0x434) = func_004CA018(m2c_sp, &D_0060FBE0);
        }
        if (func_00435F90(arg1, &D_0060FBE0, temp_17, 0x100) == 0) {
            M2C_FIELD(temp_17, s8 *, 0) = 0;
        }
        if (arg2 != 0) {
            func_0042EA30(arg0, 4, func_004CC480(arg1, &D_0060FBF0) != 0);
        }
        var_2 = 1;
    }
    return var_2;
}
