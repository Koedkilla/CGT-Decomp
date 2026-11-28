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

M2C_UNK func_003DF6D8(s32);                         /* extern */
M2C_UNK func_003EF170(void *);                      /* extern */

void func_003EAF78(void *arg0, s32 arg1) {
    s32 temp_4;

    if (arg1 == 1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x310);
        if (temp_4 != 0) {
            func_003DF6D8(temp_4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x780) = arg1;
    func_003EF170(arg0);
}
