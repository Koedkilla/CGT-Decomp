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

M2C_UNK func_003184F0(void *, s32);                 /* extern */
M2C_UNK func_004BD898(s32);                         /* extern */
extern M2C_UNK D_005D7130;

void func_00241EE8(void *arg0, s32 arg1) {
    s32 temp_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D7130;
    temp_4 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_4 != 0) {
        func_004BD898(temp_4);
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    }
    func_003184F0(arg0, arg1);
}
