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

M2C_UNK func_004C6A18(s32, M2C_UNK *, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_00605580;

s32 func_00365320(void *arg0, u32 *arg1, s32 arg2) {
    if ((u32) *arg1 >= 0x7EU) {
        func_004C6A18(arg2, &D_00605580, arg0 + 0x7F0, arg0 + 0x7F4, arg0 + 0x800, arg0 + 0x804);
        M2C_FIELD(arg0, f32 *, 0x7F8) = (f32) M2C_FIELD(arg0, f32 *, 0x7F0);
        M2C_FIELD(arg0, f32 *, 0x7FC) = (f32) M2C_FIELD(arg0, f32 *, 0x800);
        return 1;
    }
    return 1;
}
