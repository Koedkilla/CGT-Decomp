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

void func_00310608(void *arg0) {
    s32 temp_3;
    u32 var_6;
    void *temp_3_2;

    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        var_6 = 0;
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
            do {
                temp_3 = var_6 * 0x1C;
                var_6 += 1;
                M2C_FIELD((temp_3 + M2C_FIELD(arg0, s32 *, 0)), s32 *, 4) = 0;
                temp_3_2 = temp_3 + M2C_FIELD(arg0, s32 *, 0);
                M2C_FIELD(temp_3_2, s32 *, 0x14) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x14) & 0xFFFFFFFD);
            } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 8));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
