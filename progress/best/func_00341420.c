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

M2C_UNK func_0035E160(s64 *, void *);               /* extern */

void func_00341420(void *arg0) {
    s64 *temp_4;

    temp_4 = M2C_FIELD(arg0, s64 **, 0xC4);
    if ((*temp_4 & 7) != 1) {
        M2C_FIELD(arg0, s64 **, 0xC4) = NULL;
        return;
    }
    func_0035E160(temp_4, arg0 + 0x10);
}
