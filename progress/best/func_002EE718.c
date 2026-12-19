/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003DD0A0(s32, void *, s32);            /* extern */
extern s32 D_00567594;

s32 func_002EE718(void *arg1, void *arg2, s32 arg3) {
    s32 temp_4;
    s32 var_2;
    s32 var_4;

    temp_4 = M2C_FIELD(arg2, s32 *, 0x14);
    if (temp_4 & 0x01000000) {
        var_2 = 0;
    } else if (D_00567594 != 2) {
        var_2 = M2C_FIELD(arg2, s32 *, 0xFC);
    } else {
        var_2 = M2C_FIELD(arg2, s32 *, 0x100);
    }
    if (var_2 != 0) {
        var_4 = 0;
        if (!(temp_4 & 0x01000000)) {
            if (D_00567594 != 2) {
                var_4 = M2C_FIELD(arg2, s32 *, 0xFC);
            } else {
                var_4 = M2C_FIELD(arg2, s32 *, 0x100);
            }
        }
        func_003DD0A0(var_4, arg1, arg3);
        return M2C_FIELD(arg1, s32 *, 0x64);
    }
    return 0;
}
