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

M2C_UNK func_0013C5A0();                            /* extern */
M2C_UNK func_00386890(s32, void *);                 /* extern */

void func_0013C508(void *arg0, s32 arg1, s32 arg2) {
    func_0013C5A0();
    func_00386890(arg1, arg0);
    M2C_FIELD(arg0, s32 *, 0xECC) = arg1;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0xEC4) = arg1;
        M2C_FIELD(arg0, s64 *, 0x1378) = (s64) (M2C_FIELD(arg0, s64 *, 0x1378) | (0x8000 << 0x2A));
    }
}
