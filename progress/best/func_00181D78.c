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

s8 func_00371540(s32, void *, void *);              /* extern */
extern void *D_005627C8;
extern M2C_UNK func_00181E20;

s32 func_00181D78(void *arg0) {
    s32 var_4;
    s8 temp_2;

    var_4 = M2C_FIELD(arg0, s32 *, 0x444);
    if (var_4 == 0) {
        var_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
        M2C_FIELD(arg0, s32 *, 0x444) = var_4;
    }
    temp_2 = func_00371540(var_4, &func_00181E20 + 8, arg0);
    M2C_FIELD(arg0, s8 *, 0x448) = temp_2;
    return (temp_2 & 0xFF) ? 0 : 0x80003000;
}
