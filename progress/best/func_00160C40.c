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

M2C_UNK func_00161FA0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_001695C8(s32, s32, s32);               /* extern */

void func_00160C40(s32 arg0, s32 arg1) {
    func_001695C8(*(s32 *)0xF66D0C, arg0, arg1);
    *(s32 *)0xF66D2C = arg1;
    *(s32 *)0xF66D00 = 1;
    *(s32 *)0xF66D38 = 0;
    *(s32 *)0xF66D3C = 0;
    *(s32 *)0xF66D40 = 0;
    func_00161FA0(0xF60000, 0xF60000, 0xF60000, 0xF60000);
}
