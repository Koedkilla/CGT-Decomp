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

M2C_UNK func_0013C3B0(void *);                      /* extern */

void func_00172768(void *arg0) {
    void *temp_5;

    temp_5 = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_5, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    func_0013C3B0(temp_5);
}
