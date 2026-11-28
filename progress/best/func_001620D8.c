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

s32 func_00162198();                                /* extern */
M2C_UNK func_00169690(s32, s32, M2C_UNK);           /* extern */

void func_001620D8(void *arg2) {
    s32 temp_2;
    s32 temp_5;

    if (func_00162198() != 0) {
        temp_2 = *(s32 *)0xF66D38 - ((s32) M2C_FIELD(arg2, s32 *, 0xC) >> 4);
        *(s32 *)0xF66D38 = temp_2;
        if (temp_2 < 0) {
            *(s32 *)0xF66D38 = 0;
        }
        temp_5 = *(s32 *)0xF66D2C - *(s32 *)0xF66D28;
        if (temp_5 < *(s32 *)0xF66D38) {
            *(s32 *)0xF66D38 = temp_5;
        }
        func_00169690(*(s32 *)0xF66D0C, *(s32 *)0xF66D38, 0xF60000);
    }
}
