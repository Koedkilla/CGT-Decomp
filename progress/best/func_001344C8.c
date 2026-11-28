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

M2C_UNK func_00133DA0();                            /* extern */
M2C_UNK func_001344C0();                            /* extern */

void func_001344C8(void) {
    s32 temp_2;

    temp_2 = *(s32 *)0xF54E90;
    if ((temp_2 < 2) && (temp_2 >= 0)) {
        func_00133DA0();
        return;
    }
    func_001344C0();
}
