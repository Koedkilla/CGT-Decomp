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

M2C_UNK func_003EC2B0(s32, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003EDBF0(s32);                         /* extern */

void func_00422038(void *arg0) {
    s32 temp_16;
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x5C);
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0x20) == 0x1FABBABE)) {
        temp_16 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 4), s32 *, 0x14);
        func_003EDBF0(temp_16);
        func_003EC2B0(temp_16, M2C_FIELD(arg0, void **, 0x5C), 0, 0x41);
    }
}
