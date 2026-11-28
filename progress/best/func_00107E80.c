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

M2C_UNK func_00107E40(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_00108BD8(u8, u8, u16);                 /* extern */
extern M2C_UNK D_00623821;
extern M2C_UNK func_0037FF10;

void func_00107E80(void *arg0) {
    s32 var_18;
    u16 *var_17;
    u16 temp_6;
    void *var_3;

    if ((arg0 != NULL) && (var_18 = 0, (M2C_FIELD(arg0, s32 *, 8) > 0))) {
        var_17 = arg0 + 0xC;
        var_3 = M2C_FIELD(&func_0037FF10, void **, 0x98);
loop_3:
        if (M2C_FIELD(var_3, s32 (**)(), 0x74)() != 0) {
            func_00107E40(0, 0, 0);
            return;
        }
        temp_6 = *var_17;
        var_18 += 1;
        var_17 += 2;
        func_00108BD8(M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 4), temp_6);
        var_3 = M2C_FIELD(&D_00623821, void **, 0x187);
        if (var_18 >= M2C_FIELD(arg0, s32 *, 8)) {

        } else {
            goto loop_3;
        }
    }
}
