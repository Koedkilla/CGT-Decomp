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

void func_00412CF8(void *arg0, s32 arg1, s32 arg2, f32 fparg0) {
    s32 temp_3_2;
    s32 temp_7;
    s32 var_6;
    void *temp_3;
    void *temp_4;

    temp_7 = arg1 & 0xFF;
    if (arg2 != 0) {
        temp_3 = (temp_7 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_3, s32 *, 4) = (s32) (M2C_FIELD(temp_3, s32 *, 4) | 0x10);
    } else {
        temp_4 = (temp_7 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(temp_4, s32 *, 4) = (s32) (M2C_FIELD(temp_4, s32 *, 4) & 0xFFFFFFEF);
    }
    M2C_FIELD(((temp_7 * 0x150) + M2C_FIELD(arg0, s32 *, 8)), f32 *, 0x18) = fparg0;
    if (arg2 != 0) {
        var_6 = 0;
        do {
            temp_3_2 = var_6 * 4;
            var_6 += 1;
            M2C_FIELD(((temp_7 * 0x150) + M2C_FIELD(arg0, s32 *, 8) + temp_3_2), s32 *, 0x10) = 0;
        } while (var_6 < 2);
    }
}
