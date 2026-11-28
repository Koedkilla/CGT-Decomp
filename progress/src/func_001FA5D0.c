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

M2C_UNK func_002D26F8(s32, s32, M2C_UNK);           /* extern */
s32 func_002D2818(s32, s32);                        /* extern */

void func_001FA5D0(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0xA0C);
    M2C_FIELD(arg0, s32 *, 0xF00) = (s32) (M2C_FIELD(arg0, s32 *, 0xF00) & 0xFFFFFFFB);
    if (temp_4 != NULL) {
        func_002D26F8(M2C_FIELD(arg0, s32 *, 0x2C), func_002D2818(M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(M2C_FIELD(temp_4, void **, 0x20), s32 *, 0xBC)), 0);
    }
}
