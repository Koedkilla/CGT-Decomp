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

M2C_UNK func_0016CA68(s32, s32, s32);               /* extern */
M2C_UNK func_0016CB10(s32, s32, s32);               /* extern */
M2C_UNK func_00186C18(s32, s32, s32);               /* extern */
M2C_UNK func_00186C38(s32, s32);                    /* extern */

void func_00184208(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_5;
    s32 temp_5_2;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x984);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x924), arg1 - temp_5, arg2 - temp_5);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x928), arg1 - arg3, arg2 - arg3);
    temp_5_2 = arg3 * 2;
    func_0016CB10(M2C_FIELD(arg0, s32 *, 0x928), temp_5_2, temp_5_2);
    func_00186C18(M2C_FIELD(arg0, s32 *, 0x92C), arg1, arg2);
    func_00186C38(M2C_FIELD(arg0, s32 *, 0x92C), arg3);
}
