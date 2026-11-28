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

s32 func_0033C230();                                /* extern */
M2C_UNK func_00363A90();                            /* extern */
M2C_UNK func_00363F38(s32);                         /* extern */
M2C_UNK func_00364C18(s32);                         /* extern */
extern void *D_0055F930;

void func_00362E90(s32 arg0) {
    func_00363A90();
    func_00363F38(arg0);
    if ((M2C_FIELD(D_0055F930, s32 *, 0x34) == 1) && (func_0033C230() == 0)) {
        func_00364C18(arg0);
    }
}
