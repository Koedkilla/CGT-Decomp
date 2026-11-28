/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_004D9FE8(s32);                             /* extern */
s32 func_004E3220();                                /* extern */
extern s32 D_006455C8;
extern s32 D_00645690;

s32 func_00368C40(void) {
    s32 var_2;

    if (D_006455C8 == 0) {
        var_2 = ~func_004D9FE8(D_00645690);
    } else {
        var_2 = func_004E3220();
    }
    return var_2 != 0;
}
