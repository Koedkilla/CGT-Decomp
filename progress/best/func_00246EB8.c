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

s32 func_00540310();                                /* extern */
s32 func_00540360();                                /* extern */
s32 func_005403B0();                                /* extern */
s32 func_00540400();                                /* extern */
s32 func_00540450();                                /* extern */
s32 func_005404A0();                                /* extern */
s32 func_005404F0();                                /* extern */
s32 func_00540540();                                /* extern */
s32 func_00540590();                                /* extern */

s32 func_00246EB8(u32 arg1) {
    s32 var_2;
    s32 var_3;

    var_3 = 0;
    switch (arg1) {                                 /* irregular */
    case 0x4407F923:
        var_2 = func_00540310();
block_25:
        var_3 = var_2;
        break;
    case 0x5254598A:
        var_2 = func_00540360();
        goto block_25;
    case 0x44691039:
        var_2 = func_005403B0();
        goto block_25;
    case 0x781879AE:
        var_2 = func_00540400();
        goto block_25;
    case 0x5BCC445F:
        var_2 = func_00540450();
        goto block_25;
    case 0x296C4DA:
        var_2 = func_005404A0();
        goto block_25;
    case 0x2A9AED3E:
        var_2 = func_005404F0();
        goto block_25;
    case 0x7CBCE568:
        var_2 = func_00540540();
        goto block_25;
    case 0x92DCC9AA:
        var_2 = func_00540590();
        goto block_25;
    }
    return var_3;
}
