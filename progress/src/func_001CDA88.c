/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00101010(s32, void *);                 /* extern */
M2C_UNK func_00318450(void *, s32, M2C_UNK);        /* extern */
extern s32 D_00552068;

void func_001CDA88(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 8) & 1) != arg1) {
        if (D_00552068 != 0) {
            func_00101010(D_00552068, arg0);
        }
        func_00318450(arg0, arg1, 0);
    }
}
