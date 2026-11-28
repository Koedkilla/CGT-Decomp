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

M2C_UNK func_00334400(void *);                      /* extern */

void func_0033BB18(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 var_16;
    void *temp_3;

    temp_16 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_16 != 0) {
        var_16 = temp_16 - 1;
        do {
            temp_3 = M2C_FIELD(arg0, s32 *, 4) + (var_16 * 0xF0);
            if (!(M2C_FIELD(temp_3, s64 *, 0xC8) & (-1 << 0x3E)) && (M2C_FIELD(temp_3, u8 *, 0xC9) == (arg1 & 0xFF))) {
                func_00334400(temp_3);
            }
            var_16 -= 1;
        } while (var_16 != 0);
    }
}
