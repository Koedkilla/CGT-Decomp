/* machine draft (m2c), tried by autopilot */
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

void func_00374C28(void *arg0, u32 arg1) {
    s32 temp_2;
    u32 var_6;
    void *temp_3;

    var_6 = 0;
    M2C_FIELD(arg0, s8 *, 4) = (s8) (arg1 - 1);
    if (arg1 != 0) {
        do {
            temp_2 = var_6 * 0x24;
            var_6 += 1;
            temp_3 = arg0 + temp_2;
            M2C_FIELD(temp_3, s32 *, 0x1C) = 9;
            M2C_FIELD(temp_3, s16 *, 0x24) = 0;
        } while (var_6 < arg1);
    }
}
