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

M2C_UNK func_00135E70();                            /* extern */
M2C_UNK func_001722A8(s32);                         /* extern */

void func_00136F68(s32 arg0, s64 arg1) {
    M2C_UNK (*temp_2)(s64);

    if (*(s32 *)0xF54F58 == 0) {
        func_00135E70();
        func_001722A8(arg0);
        temp_2 = *(M2C_UNK (**)(s64))0xF54F5C;
        if (temp_2 != NULL) {
            temp_2((s64) (arg1 << 0x20) >> 0x20);
        }
    }
}
