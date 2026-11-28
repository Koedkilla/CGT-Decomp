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

void func_00323118(void *arg0) {
    s32 temp_3;
    u32 var_5;
    void *temp_3_2;

    var_5 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
        do {
            temp_3 = var_5 * 0xB0;
            var_5 += 1;
            temp_3_2 = temp_3 + M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(temp_3_2, s64 *, 0xA8) = (s64) (M2C_FIELD(temp_3_2, s64 *, 0xA8) & ~1);
        } while (var_5 < (u32) M2C_FIELD(arg0, u32 *, 4));
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
