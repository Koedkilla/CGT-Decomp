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

void func_00417508(u16 *arg0, void *arg1) {
    s32 var_6;
    void *temp_3;
    void *var_2;

    var_6 = 0;
    if (M2C_FIELD(arg1, s32 *, 0xC) > 0) {
        var_2 = arg1;
        do {
            temp_3 = arg0 + var_6;
            var_6 += 1;
            M2C_FIELD(temp_3, u8 *, 2) = (u8) M2C_FIELD(var_2, u8 *, 0x14);
            var_2 = arg1 + var_6;
        } while (var_6 < M2C_FIELD(arg1, s32 *, 0xC));
    }
    *arg0 = (u16) M2C_FIELD(arg1, s32 *, 0xC);
}
