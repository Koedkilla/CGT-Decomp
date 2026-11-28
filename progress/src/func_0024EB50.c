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

M2C_UNK func_003C1250(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C14B8(s32, s32);                    /* extern */

void func_0024EB50(void *arg0) {
    void *temp_4;

    func_003C14B8(arg0 + 0x24, M2C_FIELD(arg0, s32 *, 0x80));
    temp_4 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFBFFFF);
    func_003C1250(M2C_FIELD(arg0, void **, 0x68), 1);
}
