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

M2C_UNK func_0012EFF0();                            /* extern */
M2C_UNK func_0012FC98(void *);                      /* extern */
M2C_UNK func_0012FDB0(void *);                      /* extern */
M2C_UNK func_0012FFB0(void *);                      /* extern */

void func_00130268(void *arg0) {
    func_0012EFF0();
    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        if (((s64) (M2C_FIELD(arg0, s64 *, 0x1E8) << 0x1E) >> 0x20) & 1) {
            func_0012FC98(arg0);
        }
        func_0012FFB0(arg0);
        func_0012FDB0(arg0);
    }
}
