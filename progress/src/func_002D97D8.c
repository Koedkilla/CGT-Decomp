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

M2C_UNK func_002D99F0(void *, M2C_UNK);             /* extern */
s32 func_002D9A10(void *);                          /* extern */
M2C_UNK func_002D9A18(void *, M2C_UNK);             /* extern */
s32 func_002D9A30(void *);                          /* extern */

void func_002D97D8(void *arg0) {
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 8);
    if (!(M2C_FIELD(temp_4, s32 *, 4) & 1)) {
        if (func_002D9A10(temp_4) != 0) {
            func_002D99F0(M2C_FIELD(arg0, void **, 8), 0);
        }
    } else if (func_002D9A30(temp_4) != 0) {
        func_002D9A18(M2C_FIELD(arg0, void **, 8), 0);
    }
    if (!(((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14) >> 3) & 1)) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) & 0xFFFE);
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) & 0xFFFB);
}
