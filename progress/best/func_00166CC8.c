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

M2C_UNK func_0013E370(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0015B3B0(void *);                          /* extern */
extern M2C_UNK func_0037C480;

void func_00166CC8(void) {
    if (func_0015B3B0(&func_0037C480 + 0xE8) != 0) {
        if (func_0015B3B0(&func_0037C480 + 0x100) != 0) {
            func_0013E370(3, 0);
            return;
        }
        func_0013E370(3, 0);
        return;
    }
    func_0013E370(3, 0);
}
