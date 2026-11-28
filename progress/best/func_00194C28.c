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

M2C_UNK func_00119680(M2C_UNK *, s32);              /* extern */
s32 func_001196E0(M2C_UNK);                         /* extern */
M2C_UNK func_0011A350(void *, s16, s16, s16);       /* extern */
M2C_UNK func_00194A28(s32);                         /* extern */
extern M2C_UNK D_F76F40;
extern M2C_UNK func_003399B8;

void func_00194C28(void) {
    s32 temp_2;
    void *temp_5;
    void *var_4;

    M2C_FIELD(&func_003399B8, s32 *, 0xCE8) = (s32) (M2C_FIELD(&func_003399B8, s32 *, 0xCE8) + 1);
    temp_2 = func_001196E0(0) == 0;
    M2C_FIELD(&func_003399B8, s32 *, 0xCEC) = temp_2;
    func_00194A28(temp_2);
    func_00119680(&D_F76F40, M2C_FIELD(&func_003399B8, s32 *, 0xCE8));
    temp_5 = &func_003399B8 + 0xCF0;
    if (M2C_FIELD(&func_003399B8, s32 *, 0xCF0) == 1) {
        M2C_FIELD(temp_5, s32 *, 0x28) = (s32) M2C_FIELD(&func_003399B8, s32 *, 0xCEC);
        if (M2C_FIELD(&func_003399B8, s32 *, 0xCE8) & 1) {
            var_4 = &D_F76F40 + 0x150;
        } else {
            var_4 = &D_F76F40 + 0x60;
        }
        func_0011A350(var_4, M2C_FIELD(temp_5, s16 *, 0x20), M2C_FIELD(temp_5, s16 *, 0x24), (s16) M2C_FIELD(&func_003399B8, s32 *, 0xCEC));
        return;
    }
    M2C_FIELD(temp_5, s32 *, 0x28) = 0;
}
