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

extern s32 D_00833600;

s32 func_001933F8(void *arg0) {
    s32 temp_4;
    s32 temp_6;
    u32 var_5;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_6 < D_00833600) {

    } else {
        var_5 = 1;
loop_4:
        if (var_5 < 0xAU) {
            temp_4 = var_5 * 4;
            var_5 += 1;
            if (temp_6 < (&D_00833600)[var_5]) {

            } else {
                goto loop_4;
            }
        }
    }
    return M2C_ERROR(/* Read from unset register $f1 */);
}
