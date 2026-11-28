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

void func_00365708(void *arg0) {
    s32 temp_2;
    u32 var_6;
    void *temp_3;

    var_6 = 0;
    if (M2C_FIELD(arg0, u32 *, 0xC) != 0) {
        do {
            temp_2 = var_6 * 0xB0;
            var_6 += 1;
            temp_3 = M2C_FIELD(arg0, s32 *, 4) + temp_2;
            M2C_FIELD(temp_3, s64 *, 0xA0) = (s64) (M2C_FIELD(temp_3, s64 *, 0xA0) & ((0xBFFFFFFF * 4) | 3));
        } while (var_6 < (u32) M2C_FIELD(arg0, u32 *, 0xC));
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
