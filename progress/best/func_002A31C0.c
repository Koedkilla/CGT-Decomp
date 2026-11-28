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

M2C_UNK func_002A5F00(s32);                         /* extern */
M2C_UNK func_002B03F0(u64, s32, s32);               /* extern */

void func_002A31C0(void *arg0, u64 arg1, s32 arg2) {
    s32 temp_3;

    temp_3 = (arg1 >> 8) & 0xFF;
    switch (temp_3) {                               /* irregular */
    case 0x69:
        func_002A5F00(arg2);
        return;
    case 0x72:
        func_002B03F0(arg1, arg2, arg2);
        return;
    default:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), M2C_UNK (**)(M2C_UNK, s64, s32, M2C_UNK), 0x1C)(0xB, (s64) (arg1 << 0x20) >> 0x20, arg2, 0);
        return;
    }
}
