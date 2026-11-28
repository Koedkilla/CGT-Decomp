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

M2C_UNK func_003A7160(M2C_UNK);                     /* extern */
M2C_UNK func_003ABBA0(s32, M2C_UNK);                /* extern */

void func_0039E388(void *arg0) {
    s32 temp_4;

    if (!(M2C_FIELD(arg0, s32 *, 0x3FC) & 0x10)) {
        func_003A7160(0);
    }
    temp_4 = M2C_FIELD(arg0, s32 *, 0x41C);
    if (temp_4 != 0) {
        func_003ABBA0(temp_4, 0x3F000000);
        M2C_FIELD(arg0, s32 *, 0x41C) = 0;
        M2C_FIELD(arg0, s32 *, 0x3FC) = (s32) (M2C_FIELD(arg0, s32 *, 0x3FC) & 0xFFFFFFF7);
    }
}
