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

M2C_UNK func_003BB150(s32);                         /* extern */
M2C_UNK func_003C50C8(M2C_UNK);                     /* extern */
M2C_UNK func_003C5D28();                            /* extern */
extern s32 D_006335A0;

void func_00282D78(void) {
    if (D_006335A0 != 0) {
        func_003BB150(D_006335A0);
    }
    func_003C5D28();
    func_003C50C8(1);
}
