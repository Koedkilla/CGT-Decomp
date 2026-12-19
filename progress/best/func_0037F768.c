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

M2C_UNK func_0043B4B8(s32, M2C_UNK, void *, void *, void *, void *, void (*)(void *), M2C_UNK *, void *, s32); /* extern */
extern M2C_UNK func_0037CF40;

void func_0037F768(void *arg5) {
    void *temp_7;

    if (M2C_FIELD(arg5, s32 *, 0x890) == 0) {
        temp_7 = arg5 + 0x230;
        func_0043B4B8(M2C_FIELD(arg5, s32 *, 0x7CC), 1, arg5 + 0x245, temp_7, temp_7, arg5 + 0x279, func_0037F768, &func_0037CF40, arg5, 0);
        return;
    }
    M2C_FIELD(arg5, s32 *, 0x890) = 0;
    M2C_FIELD(arg5, s32 *, 0x7C4) = 0x1C;
}
