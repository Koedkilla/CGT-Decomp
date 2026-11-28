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

M2C_UNK func_0013C3B0(M2C_UNK *);                   /* extern */

void func_00171480(M2C_UNK *arg0) {
    M2C_UNK *temp_4;

    temp_4 = *arg0;
    if (temp_4 != NULL) {
        func_00171480(temp_4);
    }
    func_0013C3B0(arg0);
}
