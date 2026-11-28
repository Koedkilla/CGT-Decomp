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

M2C_UNK func_002993B0();                            /* extern */
M2C_UNK func_00299408();                            /* extern */
M2C_UNK func_00299660();                            /* extern */
M2C_UNK func_0029D790();                            /* extern */
M2C_UNK func_0029EB08();                            /* extern */
M2C_UNK func_002A0AA0();                            /* extern */
M2C_UNK func_002A4888();                            /* extern */
s32 func_002C6CB8();                                /* extern */
M2C_UNK func_002C6D28();                            /* extern */
M2C_UNK func_002C6F48();                            /* extern */
s32 func_004F7B80();                                /* extern */

s32 func_004F64D0(void) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_2;

    temp_2 = func_002C6CB8();
    var_2 = temp_2;
    if (temp_2 >= 0) {
        temp_2_2 = func_004F7B80();
        var_2 = temp_2_2;
        if (temp_2_2 >= 0) {
            func_002993B0();
            func_002C6F48();
            func_00299660();
            func_002C6D28();
            func_002A4888();
            func_002A0AA0();
            func_0029D790();
            func_00299408();
            func_0029EB08();
            var_2 = temp_2_2;
        }
    }
    return var_2;
}
