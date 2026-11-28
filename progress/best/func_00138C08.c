/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_00138AF8(s32);                         /* extern */
extern M2C_UNK D_F54FD8;

void func_00138C08(s32 arg0) {
    s32 (*temp_3)(void *);
    void *temp_4;

    temp_4 = (arg0 << 5) + &D_F54FD8;
    temp_3 = M2C_FIELD(temp_4, s32 (**)(void *), 0x18);
    M2C_FIELD(temp_4, s32 *, 0x10) = (s32) (M2C_FIELD(temp_4, s32 *, 0x10) + 1);
    if (temp_3 != NULL) {
        if (temp_3(temp_4) == 1) {
            func_00138AF8(arg0);
        }
    }
}
