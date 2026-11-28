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

M2C_UNK func_00141B80(s32);                         /* extern */
M2C_UNK func_001422F0(s32);                         /* extern */
M2C_UNK func_0014EBA0();                            /* extern */
M2C_UNK func_0018BB40(s32, M2C_UNK);                /* extern */
s32 func_004BD7E0(M2C_UNK, M2C_UNK);                /* extern */
s32 *func_004BD800(M2C_UNK, M2C_UNK);               /* extern */

void func_0014E9D0(void *arg0) {
    s32 *temp_2;
    s32 temp_19;
    s32 temp_2_2;
    s32 var_16;
    s32 var_16_2;
    s32 var_17;
    s32 var_17_2;

    func_0014EBA0();
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_2 = func_004BD800(0xCB0, 0x4B);
        var_17 = 1;
        temp_19 = temp_2 + 0x10;
        *temp_2 = 2;
        var_16 = temp_19;
        do {
            var_17 -= 1;
            func_00141B80(var_16);
            var_16 += 0x650;
        } while (var_17 != -1);
        M2C_FIELD(arg0, s32 *, 4) = temp_19;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        temp_2_2 = func_004BD7E0(0x4C, 0x4B);
        func_0018BB40(temp_2_2, 1);
        M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
    }
    var_17_2 = 0;
    var_16_2 = 1;
    do {
        var_16_2 -= 1;
        func_001422F0(M2C_FIELD(arg0, s32 *, 4) + var_17_2);
        var_17_2 += 0x650;
    } while (var_16_2 >= 0);
}
