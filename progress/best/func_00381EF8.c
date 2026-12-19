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

M2C_UNK func_0037F2F0(s32, s32);                    /* extern */
s32 func_0042BF20(s32, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *); /* extern */
M2C_UNK func_004C9058(M2C_UNK *, s32);              /* extern */
extern s32 D_005627C8;
extern M2C_UNK func_00380CF8;

s32 func_00381EF8(void *arg0) {
    M2C_UNK sp10;
    s32 temp_2;

    func_004C9058(&sp10, arg0 + 0x44);
    temp_2 = func_0042BF20(M2C_FIELD(arg0, s32 *, 0x34), &sp10, &sp10, 0, 0, 0, 0, 0, &func_00380CF8, arg0);
    if (temp_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 4;
        return 0;
    }
    func_0037F2F0(D_005627C8, temp_2);
    return 0x80003000;
}
