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

M2C_UNK func_00382388(void *, s32);                 /* extern */
M2C_UNK func_00382470(void *, void *, void *);      /* extern */
s32 func_0042C210(s32, s32);                        /* extern */
s32 func_0042C270(s32, s32);                        /* extern */

s32 func_00380718(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 var_19;
    u32 *temp_4;
    u32 *temp_4_2;
    void *temp_3;

    switch (arg3) {                                 /* irregular */
    case 1:
        temp_4 = M2C_FIELD(arg2, u32 **, 0x20);
        var_19 = func_0042C270(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg2, s32 *, 0));
        if ((((u32) *temp_4 >> 3) & 1) == arg3) {
            func_00382470(arg0, (arg1 * 0x18) + arg0, arg2);
        } else {
            *temp_4 &= ~(arg3 * 0x10);
        }
block_10:
        if (var_19 == 0) {
            return 0;
        }
        func_00382388(arg0, var_19);
    default:
        return 0x80003000;
    case 0:
        temp_4_2 = M2C_FIELD(arg2, u32 **, 0x20);
        var_19 = func_0042C210(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg2, s32 *, 0));
        *temp_4_2 &= ~0x10;
        if ((((u32) *M2C_FIELD(arg2, u32 **, 0x20) >> 3) & 1) == 1) {
            temp_3 = M2C_FIELD(arg0, void **, 0x30);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, s32, s32, M2C_UNK), 0xBC)(arg0 + M2C_FIELD(temp_3, s16 *, 0xB8), arg1, M2C_FIELD(arg2, s32 *, 0), 0);
        }
        goto block_10;
    }
}
