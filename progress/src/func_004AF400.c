/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_004AF0F8(s32);                         /* extern */

void *func_004AF400(void *arg0) {
    s32 var_17;
    s32 var_18;

    var_17 = arg0 + 0x10;
    var_18 = 3;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    do {
        var_18 -= 1;
        func_004AF0F8(var_17);
        var_17 += 0x90;
    } while (var_18 != -1);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    return arg0;
}
