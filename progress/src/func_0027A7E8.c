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

s32 func_005424B8();                                /* extern */
s32 func_00542508();                                /* extern */
s32 func_00542558();                                /* extern */
s32 func_005425B0();                                /* extern */

s32 func_0027A7E8(u32 arg0) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    switch (arg0) {                                 /* irregular */
    case 0x215067A4:
        var_2 = func_005424B8();
block_11:
        var_3 = var_2;
        break;
    case 0x154D46CD:
        var_2 = func_00542508();
        goto block_11;
    case 0x742B3462:
        var_2 = func_00542558();
        goto block_11;
    case 0xBED61EBE:
        var_2 = func_005425B0();
        goto block_11;
    }
    return var_3;
}
