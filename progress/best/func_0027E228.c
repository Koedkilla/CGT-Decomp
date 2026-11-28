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

s32 func_00542988();                                /* extern */
s32 func_005429D8();                                /* extern */
s32 func_00542A28();                                /* extern */

s32 func_0027E228(u32 arg1) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    switch (arg1) {                                 /* irregular */
    case 0xC7B58EE4:
        var_2 = func_00542988();
block_9:
        var_3 = var_2;
        break;
    case 0x19C3017E:
        var_2 = func_005429D8();
        goto block_9;
    case 0xE5ECB5CB:
        var_2 = func_00542A28();
        goto block_9;
    }
    return var_3;
}
