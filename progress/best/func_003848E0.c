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

M2C_UNK func_00436CC8(u32, s32, s32, M2C_UNK *, void *); /* extern */
extern s32 D_005627E8;
extern M2C_UNK func_00384340;

s32 func_003848E0(void *arg0, void *arg1) {
    s32 *temp_3;
    s32 temp_5;
    s32 temp_6;
    s32 var_19;
    u32 temp_4;
    u32 var_17;

    M2C_FIELD(arg0, void **, 0x1440) = arg1;
    D_005627E8 = 1;
    M2C_FIELD(arg0, s32 *, 0x1438) = 0;
    M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    var_17 = 0;
    if (M2C_FIELD(arg1, u32 *, 0x18) != 0) {
        var_19 = 0;
loop_2:
        temp_4 = var_17;
        M2C_FIELD(arg0, s32 *, 0x1438) = (s32) (M2C_FIELD(arg0, s32 *, 0x1438) + 1);
        temp_3 = M2C_FIELD(arg1, s32 *, 0x1C) + var_19;
        temp_6 = temp_3 + 0x19;
        var_17 += 1;
        temp_5 = *temp_3;
        var_19 += 0x128;
        func_00436CC8(temp_4, temp_5, temp_6, &func_00384340, arg0 + 0x143C);
        if (var_17 < (u32) M2C_FIELD(arg1, u32 *, 0x18)) {
            goto loop_2;
        }
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1450) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    return 0;
}
