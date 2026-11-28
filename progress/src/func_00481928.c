/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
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

M2C_UNK func_004684B8(s32);                         /* extern */
M2C_UNK func_0046E838(s32, s32);                    /* extern */
M2C_UNK func_0046E930(s32, s32);                    /* extern */

void func_00481928(void *arg0, s32 arg1, s32 arg2) {
    func_004684B8(arg1);
    func_0046E930(M2C_FIELD(arg0, s32 *, 0x344), arg1);
    func_0046E838(M2C_FIELD(arg0, s32 *, 0x344), arg2);
}
