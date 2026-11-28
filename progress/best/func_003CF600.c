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

M2C_UNK func_003C58E8(u32);                         /* extern */
M2C_UNK func_003CEBA8(s32);                         /* extern */
extern s32 D_00563EC0;

void *func_003CF600(void *arg0) {
    s32 *var_3_2;
    u32 temp_16;
    u32 var_5;
    void *var_3;

    temp_16 = arg0 + 0x2D0;
    func_003C58E8(temp_16);
    func_003CEBA8(arg0 + 0x380);
    var_3 = arg0;
    do {
        M2C_FIELD(var_3, s32 *, 0) = 0;
        M2C_FIELD(var_3, s32 *, 4) = 0;
        M2C_FIELD(var_3, s32 *, 8) = 0;
        M2C_FIELD(var_3, s32 *, 0xC) = 0;
        M2C_FIELD(var_3, s32 *, 0x88) = 0;
        var_3 += 0x90;
    } while ((u32) var_3 < temp_16);
    D_00563EC0 = 4;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 1;
    var_5 = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    var_3_2 = arg0 + 0x2FC;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x374) = 0;
    M2C_FIELD(arg0, s32 *, 0x378) = 0;
    do {
        *var_3_2 = 1;
        var_5 += 1;
        var_3_2 += 4;
    } while (var_5 < 0x1EU);
    return arg0;
}
