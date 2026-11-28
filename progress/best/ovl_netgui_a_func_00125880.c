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

M2C_UNK func_00125D60(s32);                         /* extern */
extern s32 D_F48C40;

void ovl_netgui_a_func_00125880(s32 arg0) {
    s32 *var_17;
    s32 var_16;

    var_17 = &D_F48C40;
    var_16 = 0;
    do {
        if (*var_17 == arg0) {
            func_00125D60(var_16);
        }
        var_16 += 1;
        var_17 += 0xB4;
    } while (var_16 < 0x100);
}
