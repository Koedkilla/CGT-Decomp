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

M2C_UNK func_003D7928(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_003D7A48(M2C_UNK);                     /* extern */
M2C_UNK func_004C55F0(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_00632CE0;

void func_002804F8(void *arg0) {
    s32 temp_5;
    void *temp_4;

    func_003D7A48(0);
    if (M2C_FIELD(arg0, s8 *, 0x7C) == 0) {
        temp_4 = M2C_FIELD(arg0, void **, 0xD0);
        temp_5 = M2C_FIELD(temp_4, s32 *, 0x4C);
        if (temp_5 == 0) {
            func_003D7928(temp_4, -1, 0, 0, 3);
        } else {
            func_004C55F0(&D_00632CE0, temp_5);
        }
    }
}
