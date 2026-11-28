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

void func_00179D58(void *arg0) {
    s32 temp_6;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x8D4);
    func_0016CB10(M2C_FIELD(arg0, s32 *, 0x910), M2C_FIELD(arg0, s32 *, 0x5AC) - ((temp_6 + M2C_FIELD(arg0, s32 *, 0xCF0)) * 2), (temp_6 + M2C_FIELD(arg0, s32 *, 0xCF4)) * 2);
}
