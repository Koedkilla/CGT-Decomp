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

M2C_UNK func_0016CA68(s32, s32, s32);               /* extern */

void func_00190718(void *arg0) {
    s32 temp_17;
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0x5D4);
    temp_17 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_5 + M2C_FIELD(arg0, s32 *, 0xA1C);
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x984), temp_17, M2C_FIELD(arg0, s32 *, 0x5A4) + temp_5 + ((s32) (M2C_FIELD(arg0, s32 *, 0x5B0) - M2C_FIELD(arg0, s32 *, 0xA10)) >> 1));
    func_0016CA68(M2C_FIELD(arg0, s32 *, 0x980), temp_17 + (M2C_FIELD(arg0, s32 *, 0xA10) + M2C_FIELD(arg0, s32 *, 0xA1C)), M2C_FIELD(arg0, s32 *, 0x5A4) + M2C_FIELD(arg0, s32 *, 0x5D4));
}
