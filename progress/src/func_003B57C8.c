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

M2C_UNK func_003B56D8(void *);                      /* extern */
M2C_UNK func_003B5898();                            /* extern */

void func_003B57C8(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x268);
    if (!(temp_3 & 2)) {
        M2C_FIELD(arg0, s32 *, 0x268) = (s32) (temp_3 | 2);
        func_003B5898();
        if (!(M2C_FIELD(arg0, s32 *, 0x268) & 4)) {
            func_003B56D8(arg0);
        }
    }
}
