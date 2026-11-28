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

M2C_UNK func_00391348(s32, s32, void *);            /* extern */
M2C_UNK func_00391AC8();                            /* extern */
extern u32 D_006523B4;

void func_003916D8(void *arg0) {
    s32 temp_4;
    s32 var_18;
    u32 temp_20;
    u32 var_17;

    var_18 = 1;
    var_17 = 0;
    func_00391AC8();
    D_006523B4 = 0;
    if (M2C_FIELD(arg0, u32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 1;
        return;
    }
loop_3:
    temp_20 = D_006523B4;
    if (var_17 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
        temp_4 = var_17 * 0x30;
        var_17 += 1;
        func_00391348(M2C_FIELD(arg0, s32 *, 0) + temp_4, var_18, arg0);
        if ((u32) D_006523B4 >= (u32) M2C_FIELD(arg0, u32 *, 4)) {
            M2C_FIELD(arg0, s32 *, 8) = var_18;
            return;
        }
        if (D_006523B4 != temp_20) {
            var_18 = (var_18 + 1) & 0xFF;
        }
        goto loop_3;
    }
}
