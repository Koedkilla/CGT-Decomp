/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0026BE28(u32);                         /* extern */
extern u16 D_006270A8;

void func_0019F2C8(void) {
    u16 temp_17;
    u32 var_16;

    temp_17 = D_006270A8;
    var_16 = 0;
    if (temp_17 != 0) {
        do {
            func_0026BE28(var_16);
            var_16 += 1;
        } while (var_16 < temp_17);
    }
}
