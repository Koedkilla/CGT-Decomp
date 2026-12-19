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

M2C_UNK func_002ACF60(M2C_UNK *, void *, M2C_UNK, u8, M2C_UNK, u8 *, u8, s32, s32, u8 *, s32, s32, s32); /* extern */
u8 func_002AE5B0(s32, M2C_UNK);                     /* extern */
extern M2C_UNK D_005FC318;

void func_002ACEB0(void *arg0) {
    u8 sp30;
    u8 sp31;
    s32 temp_17;
    s32 temp_18;
    u8 temp_2;

    temp_18 = arg0 + 0x4128;
    temp_17 = arg0 + 0x4028;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x144) + 1;
    M2C_FIELD(arg0, u8 *, 0x17B) = temp_2;
    M2C_FIELD(arg0, s32 *, 0x144) = (s32) temp_2;
    sp31 = func_002AE5B0(temp_18, 0xFF);
    sp30 = func_002AE5B0(temp_17, 0xFF);
    func_002ACF60(&D_005FC318, arg0, 1, M2C_FIELD(arg0, u8 *, 0x17B), 1, &sp30, sp30, temp_17, 1, &sp31, (s32) sp31, temp_18, 0);
}
