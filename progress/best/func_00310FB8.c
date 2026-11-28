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

void *func_00310FB8(void *arg0) {
    s32 temp_3_2;
    u32 temp_3;
    u32 var_4;
    u32 var_6;

    if (M2C_FIELD(arg0, u32 *, 0x18) == 0) {
        temp_3 = M2C_FIELD(arg0, u32 *, 0);
        var_4 = temp_3 + ((M2C_FIELD(arg0, s32 *, 4) * 0x1C) - 0x1C);
        var_6 = 0xFFFFFFFF;
        if (var_4 >= temp_3) {
            do {
                temp_3_2 = M2C_FIELD(var_4, s32 *, 0x14);
                if (((temp_3_2 >> 1) & 1) && ((u32) M2C_FIELD(var_4, u32 *, 0) < var_6) && ((temp_3_2 >> 2) & 1)) {
                    M2C_FIELD(arg0, u32 *, 0x18) = var_4;
                    var_6 = M2C_FIELD(var_4, u32 *, 0);
                }
                var_4 -= 0x1C;
            } while (var_4 >= (u32) M2C_FIELD(arg0, u32 *, 0));
        }
    }
    return (void *) M2C_FIELD(arg0, u32 *, 0x18);
}
