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

s32 func_00193A70();                                /* extern */
extern M2C_UNK func_003399B8;

void func_00193D68(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 var_7;
    void *temp_16;

    temp_16 = &func_003399B8 + 0xCF0;
    if (M2C_FIELD(&func_003399B8, s32 *, 0xCF0) == 1) {
        if (func_00193A70() == 0) {
            var_7 = M2C_FIELD(temp_16, s32 *, 0x28);
        } else {
            var_7 = M2C_FIELD(temp_16, s32 *, 0x28) == 0;
        }
    } else {
        var_7 = 0;
    }
    *arg0 = (M2C_FIELD(temp_16, s32 *, 0x20) - ((s32) M2C_FIELD(temp_16, s32 *, 0x18) >> 1)) * 0x10;
    *arg1 = ((M2C_FIELD(temp_16, s32 *, 0x24) - ((s32) M2C_FIELD(temp_16, s32 *, 0x1C) >> 1)) * 0x10) + (var_7 * 8);
    *arg2 = var_7;
    M2C_FIELD(temp_16, s32 *, 0x2C) = 1;
}
