/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

f32 func_003F7210(void *, s32);                     /* extern */
s32 func_003FFB10(s32);                             /* extern */

f32 func_00400390(void *arg0, s32 arg1) {
    f32 var_f20;
    s32 temp_5;
    s32 var_3;

    temp_5 = arg1 & 0xFFFF;
    var_3 = -1;
    var_f20 = 0.0f;
    if (temp_5 != 0x20) {
        var_3 = func_003FFB10(temp_5);
    }
    if ((var_3 >= M2C_FIELD(arg0, s32 *, 4)) && (M2C_FIELD(arg0, s32 *, 8) >= var_3)) {
        var_f20 = func_003F7210(M2C_FIELD(arg0, void **, 0), var_3);
    } else if (var_3 == -1) {
        var_f20 = (f32) M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(M2C_FIELD(arg0, void **, 0), f32 *, 0x34);
    }
    return var_f20 + (f32) M2C_FIELD(arg0, s32 *, 0x28);
}
