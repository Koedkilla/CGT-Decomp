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

M2C_UNK func_00346868(s32, f32);                    /* extern */
extern void *D_0055F988;

void func_00347190(s32 arg0) {
    f32 temp_f20;
    s32 var_16;
    u32 var_17;

    var_16 = arg0;
    var_17 = 0;
    temp_f20 = M2C_FIELD(D_0055F988, f32 *, 0xB0);
    do {
        func_00346868(var_16, temp_f20);
        var_17 += 1;
        var_16 += 0xC0;
    } while (var_17 < 0x18U);
}
