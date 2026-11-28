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

s32 func_0013C380(s32);                             /* extern */
M2C_UNK func_0013C3B0(s32);                         /* extern */
M2C_UNK func_00178CC0(void *, s32);                 /* extern */

void func_0017A3B8(void *arg0) {
    s32 temp_2;
    s32 temp_4;

    temp_4 = M2C_FIELD(arg0, s32 *, 0xC9C);
    if (temp_4 != 0) {
        func_0013C3B0(temp_4);
    }
    temp_2 = func_0013C380(((u32) (M2C_FIELD(arg0, s32 *, 0xCA0) + 0x13) >> 4) * 0x10);
    M2C_FIELD(arg0, s32 *, 0xC9C) = temp_2;
    func_00178CC0(arg0, temp_2);
}
