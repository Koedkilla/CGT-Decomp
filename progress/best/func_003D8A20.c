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

M2C_UNK func_003C4A60();                            /* extern */
s32 func_003D8B40();                                /* extern */
M2C_UNK func_003D8B68(s32, void **, u16 *);         /* extern */
M2C_UNK func_003D8D68(s32, M2C_UNK);                /* extern */

void func_003D8A20(void *arg0, void **arg1, u16 *arg2) {
    u32 sp0;
    s32 temp_2_2;
    s32 temp_3;
    u32 var_17;
    u8 temp_2_3;
    u8 var_3;
    void *temp_2;
    void *temp_2_4;

    func_003C4A60();
    if ((u16) *arg2 < 0x18U) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 4);
    }
    if ((u16) *arg2 < 0x14U) {
        temp_2 = *arg1;
        temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2, M2C_UNK *, 0));
        sp0 = temp_3;
        *arg1 = temp_2 + 4;
        var_17 = 0;
        if (temp_3 != 0) {
            do {
                temp_2_2 = func_003D8B40();
                func_003D8B68(temp_2_2, arg1, arg2);
                if (temp_2_2 != 0) {
                    func_003D8D68(temp_2_2, 3);
                }
                var_17 += 1;
            } while (var_17 < sp0);
        }
        temp_2_3 = M2C_FIELD(arg0, u8 *, 0x75);
        var_3 = 0;
        if (temp_2_3 != 0) {
            var_3 = temp_2_3;
        }
        M2C_FIELD(arg0, u8 *, 0x74) = var_3;
        temp_2_4 = M2C_FIELD(arg0, void **, 0x20);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_4, s16 *, 0x10));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & 0xFBFFFFFF);
}
