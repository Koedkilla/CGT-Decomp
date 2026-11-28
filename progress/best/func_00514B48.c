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

M2C_UNK func_0051D2A0(s32, s32);                    /* extern */
M2C_UNK func_0051D3C8(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_0051D898(s32, void *, s32);            /* extern */

s32 func_00514B48(s16 *arg0, s32 arg1, void *arg2) {
    f32 *var_3;
    s16 *var_4;
    s16 temp_2;
    s32 temp_16;
    s32 var_5;

    var_4 = arg0;
    var_3 = arg2 + 0x1C;
    var_5 = 0x9F;
    do {
        temp_2 = *var_4;
        var_4 += 2;
        var_5 -= 1;
        *var_3 = (f32) temp_2;
        var_3 += 4;
    } while (var_5 >= 0);
    temp_16 = arg2 + 0x3F8;
    func_0051D2A0(temp_16, var_5);
    func_0051D898(M2C_FIELD(arg2, s32 *, 0x14), arg2 + 0x1C, temp_16);
    func_0051D3C8(temp_16, arg1, 0x14);
    return 0x14;
}
