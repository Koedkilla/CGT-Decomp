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

M2C_UNK func_001352D8();                            /* extern */
M2C_UNK func_00135798(void *);                      /* extern */
M2C_UNK func_001358B8(void *);                      /* extern */
M2C_UNK func_00135F08(void *);                      /* extern */
M2C_UNK func_00135FC8(void *);                      /* extern */

void func_00135E78(void *arg0) {
    s32 temp_3;

    func_001352D8();
    temp_3 = M2C_FIELD(arg0, s32 *, 0x1F0);
    switch (temp_3) {                               /* irregular */
    case 0:
        func_00135798(arg0);
        return;
    case 3:
        func_00135FC8(arg0);
        return;
    case 1:
        func_00135F08(arg0);
        return;
    case 2:
        func_001358B8(arg0);
        return;
    }
}
