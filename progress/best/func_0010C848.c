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

M2C_UNK func_0010C970(s32, void *, s32, void *, void *, s32); /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK func_00375EF0;
extern M2C_UNK func_0037FCF8;

void func_0010C848(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_21;
    s32 temp_9;
    s32 var_18;
    void *temp_7;
    void *temp_7_2;
    void *temp_8;
    void *var_16;
    void *var_17;

    if (M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), s32 (**)(), 0x30)() == 0) {
        temp_9 = M2C_FIELD(arg1, s32 *, 0x6C);
        temp_8 = arg1 + 0x90;
        var_17 = temp_8;
        temp_7 = (M2C_FIELD(arg1, s32 *, 0x48) * 0x198) + M2C_FIELD(arg1, s32 *, 0x78);
        temp_21 = (M2C_FIELD(arg1, u8 *, 0x83) << 0x18) | 0x808080;
        var_18 = 3;
        func_0010C970(temp_9 + (M2C_FIELD(temp_7, u16 *, 0x180) * 0x10), temp_8, M2C_FIELD(arg1, s32 *, 0xE0), temp_7, temp_8, temp_9);
        M2C_FIELD(&D_00623821, s32 *, 0x1B) = (s32) M2C_FIELD(arg1, s32 *, 0x48);
        M2C_FIELD(&D_00623821, s32 *, 0x1F) = (s32) M2C_FIELD(arg1, s32 *, 0x84);
        M2C_FIELD(&D_00623821, s32 *, 0x23) = (s32) M2C_FIELD(arg1, s32 *, 0x88);
        M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32, s32, void *), 0x118)(arg0, arg2, M2C_FIELD(&func_0037FCF8, void **, 0x120));
        var_16 = &func_00375EF0 + 0x30;
        do {
            temp_7_2 = var_16;
            var_16 += 8;
            M2C_FIELD(M2C_FIELD(&func_0037FCF8, void **, 0x120), M2C_UNK (**)(s32, s32, void *, void *, s32), 0x11C)(arg0, temp_21, var_17, temp_7_2, arg2);
            var_18 -= 1;
            var_17 += 0x10;
        } while (var_18 >= 0);
    }
}
