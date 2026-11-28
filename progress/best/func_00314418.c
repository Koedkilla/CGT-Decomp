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

void func_00314418(void *arg0) {
    s32 temp_5;
    s32 var_6;
    void *temp_4;

    var_6 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x14) > 0) {
        do {
            temp_5 = var_6 * 0x230;
            var_6 += 1;
            temp_4 = temp_5 + M2C_FIELD(arg0, s32 *, 8);
            M2C_FIELD(temp_4, s32 *, 0x1F0) = (s32) ((M2C_FIELD(temp_4, s32 *, 0x1F0) & 0xFFFFFFFC) | 1);
            M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x6C) = 0;
        } while (var_6 < M2C_FIELD(arg0, s32 *, 0x14));
    }
}
