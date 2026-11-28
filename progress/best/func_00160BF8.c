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

M2C_UNK func_00169690(s32, M2C_UNK);                /* extern */
M2C_UNK func_00169758(s32);                         /* extern */
M2C_UNK func_0016CE78(s32);                         /* extern */

void func_00160BF8(void) {
    s32 temp_4;

    temp_4 = *(s32 *)0xF66D04;
    if (temp_4 != 0) {
        func_0016CE78(temp_4);
    }
    func_00169690(*(s32 *)0xF66D0C, 0);
    func_00169758(*(s32 *)0xF66D0C);
}
