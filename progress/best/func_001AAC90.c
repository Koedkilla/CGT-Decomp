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

s32 func_0014EE88(M2C_UNK *, u32);                  /* extern */
M2C_UNK func_0014F1C0(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_00627098;

void func_001AAC90(void) {
    s32 temp_2;
    u16 temp_17;
    u32 var_16;

    temp_17 = M2C_FIELD(&D_00627098, u16 *, 0x10);
    var_16 = 0;
    if (temp_17 != 0) {
        do {
            temp_2 = func_0014EE88(&D_00627098, var_16);
            if (temp_2 != 0) {
                func_0014F1C0(temp_2, 1, 1, 1);
            }
            var_16 = (var_16 + 1) & 0xFFFF;
        } while (var_16 < temp_17);
    }
}
