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

M2C_UNK func_003C14B8(void *, s32);                 /* extern */
M2C_UNK func_003C4598();                            /* extern */
M2C_UNK func_003C60A8(void *);                      /* extern */

void func_003C6998(void *arg0, void **arg1, u16 *arg2) {
    s32 var_5;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *var_3;

    func_003C4598();
    M2C_FIELD(arg0, M2C_UNK *, 0x60) = M2C_UNALIGNED32(M2C_FIELD(*arg1, M2C_UNK *, 0));
    temp_3 = *arg1;
    *arg1 = temp_3 + 4;
    M2C_FIELD(arg0, M2C_UNK *, 0x64) = M2C_UNALIGNED32(M2C_FIELD(temp_3, M2C_UNK *, 4));
    temp_4 = *arg1;
    *arg1 = temp_4 + 4;
    M2C_FIELD(arg0, M2C_UNK *, 0x58) = M2C_UNALIGNED32(M2C_FIELD(temp_4, M2C_UNK *, 4));
    temp_3_2 = *arg1;
    *arg1 = temp_3_2 + 4;
    M2C_FIELD(arg0, M2C_UNK *, 0x5C) = M2C_UNALIGNED32(M2C_FIELD(temp_3_2, M2C_UNK *, 4));
    temp_4_2 = *arg1;
    *arg1 = temp_4_2 + 4;
    M2C_FIELD(arg0, M2C_UNK *, 0x68) = M2C_UNALIGNED32(M2C_FIELD(temp_4_2, M2C_UNK *, 4));
    temp_4_3 = *arg1;
    *arg1 = temp_4_3 + 4;
    var_3 = arg0 + 0x40;
    if ((u16) *arg2 >= 0x25U) {
        M2C_FIELD(arg0, M2C_UNK *, 0x6C) = M2C_UNALIGNED32(M2C_FIELD(temp_4_3, M2C_UNK *, 4));
        *arg1 += 4;
        var_3 = arg0 + 0x40;
    }
    if (M2C_FIELD(var_3, u8 *, 4) != 0) {
        var_5 = *M2C_FIELD(arg0, s32 **, 0x40);
    } else {
        var_5 = 0;
    }
    if (var_5 != 0) {
        func_003C14B8(var_3, var_5);
    }
    func_003C60A8(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFDFFFFFF) | 0x02000000) & 0xFBFFFFFF) | 0x04000000) & 0xFFFBFFFF) | 0x40000);
}
