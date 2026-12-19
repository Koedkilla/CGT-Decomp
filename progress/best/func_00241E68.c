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

void *func_0031E6E0(s32, M2C_UNK);                  /* extern */
extern s32 D_0055FA38;

void func_00241E68(void *arg0) {
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) & ~0x20);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x55C) == 1) {
        temp_2 = func_0031E6E0(D_0055FA38, 1);
        M2C_FIELD(arg0, void **, 0xD4) = temp_2;
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s64 *, 0x20) = (s64) (M2C_FIELD(temp_2, s64 *, 0x20) & ((0xBFFFFFFF * 8) | 7));
        }
    }
}
