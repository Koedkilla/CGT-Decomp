/* identical to func_00186530 (matched), with its names changed by decomp.wtf */
/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_0016CB10(s32, s32, s32);               /* extern */

void func_001907A0(void *arg0) {
    s32 temp_5;

    temp_5 = M2C_FIELD(arg0, s32 *, 0xA10);
    func_0016CB10(M2C_FIELD(arg0, s32 *, 0x984), temp_5, temp_5);
    func_0016CB10(M2C_FIELD(arg0, s32 *, 0x980), M2C_FIELD(arg0, s32 *, 0x5AC) - ((M2C_FIELD(arg0, s32 *, 0xA1C) * 2) + M2C_FIELD(arg0, s32 *, 0xA10)), M2C_FIELD(arg0, s32 *, 0x5B0));
}
