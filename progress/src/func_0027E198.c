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

s32 func_005428E8();                                /* extern */
s32 func_00542938();                                /* extern */

s32 func_0027E198(u32 arg0) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    switch (arg0) {                                 /* irregular */
    case 0x8D7FD264:
        var_2 = func_005428E8();
block_9:
        var_3 = var_2;
        break;
    case 0x96913E6D:
    case 0xA7E782A2:
    case 0xE7140F47:
        var_2 = func_00542938();
        goto block_9;
    }
    return var_3;
}
