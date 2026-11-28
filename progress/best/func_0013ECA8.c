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

M2C_UNK func_0013B0F8(s32);                         /* extern */
extern M2C_UNK func_0032DE18;

void func_0013ECA8(void) {
    void *temp_17;
    void *var_16;

    var_16 = &func_0032DE18 + 0x168;
    temp_17 = var_16 + 0x50;
    do {
        func_0013B0F8((s32) var_16);
        var_16 += 0x14;
    } while ((s32) var_16 < (s32) temp_17);
}
