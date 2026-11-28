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

s32 func_00542608();                                /* extern */
s32 func_00542658();                                /* extern */
s32 func_005426A8();                                /* extern */
s32 func_005426F8();                                /* extern */
s32 func_00542748();                                /* extern */
s32 func_00542798();                                /* extern */

s32 func_0027A898(u32 arg1) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    switch (arg1) {                                 /* irregular */
    case 0xC1E5D661:
        var_2 = func_00542608();
block_17:
        var_3 = var_2;
        break;
    case 0xF67A0030:
        var_2 = func_00542658();
        goto block_17;
    case 0xA93D024F:
        var_2 = func_005426A8();
        goto block_17;
    case 0xB3974A38:
        var_2 = func_005426F8();
        goto block_17;
    case 0x547AA72:
        var_2 = func_00542748();
        goto block_17;
    case 0x11E07877:
        var_2 = func_00542798();
        goto block_17;
    }
    return var_3;
}
