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

M2C_UNK func_00403928(M2C_UNK);                     /* extern */
s32 func_00404BC8(void *, s32, u32, u32);           /* extern */
M2C_UNK func_004056C0(s32);                         /* extern */
extern s32 D_00662B00;
extern s32 D_00662B08;

u32 func_00404818(void *arg0, s32 arg1, u32 arg2, u32 arg3, s32 arg4) {
    u32 sp0;
    s16 temp_4;
    s32 temp_21;
    s32 temp_3;
    s32 temp_3_2;
    s32 var_22;
    s32 var_23;
    s32 var_2;
    s32 var_30;
    u16 temp_2_2;
    u16 temp_3_3;
    u16 var_19;
    u32 temp_2;
    u32 var_20;
    u32 var_22_2;
    void *temp_18;
    void *var_16;

    var_22 = 0;
    var_30 = 0;
    func_00403928(0);
    var_23 = func_00404BC8(arg0, arg1, arg2, arg3);
    if (arg4 & 4) {
        var_23 -= func_00404BC8(arg0, arg1, arg2, arg3 >> 2);
    }
    sp0 = M2C_FIELD(arg0, u32 *, 0x190);
    temp_18 = (sp0 * 0x14) + arg0;
    var_2 = arg4 & 1;
    if (M2C_FIELD(temp_18, s32 *, 0x10) == 1) {
        temp_3 = M2C_FIELD(temp_18, s32 *, 0xC);
        if ((temp_3 == D_00662B00) || (temp_3 == D_00662B08)) {
            func_00403928(1);
        }
        func_004056C0(M2C_FIELD(temp_18, s32 *, 0xC));
        M2C_FIELD(temp_18, s32 *, 0x10) = 0;
        var_2 = arg4 & 1;
    }
    if (var_2 != 0) {
        var_30 = func_00404BC8(arg0, arg1, arg2 >> 1, arg3 >> 1);
        var_22 = func_00404BC8(arg0, arg1, arg2 >> 2, arg3 >> 2);
    }
    temp_21 = var_23 + var_30 + var_22;
    temp_2 = M2C_FIELD(arg0, u32 *, 0x190) + 1;
    M2C_FIELD(arg0, u32 *, 0x190) = temp_2;
    if (temp_2 >= 0x14U) {
        M2C_FIELD(arg0, u32 *, 0x190) = 0U;
    }
    var_19 = M2C_FIELD(arg0, u16 *, 0x198);
    var_20 = (var_19 + temp_21) & 0xFFFF;
    var_16 = arg0;
    if ((u16) M2C_FIELD(arg0, u16 *, 0x196) < var_20) {
        temp_2_2 = M2C_FIELD(arg0, u16 *, 0x194);
        var_19 = temp_2_2 & 0xFFFF;
        M2C_FIELD(arg0, u16 *, 0x198) = temp_2_2;
        var_20 = (var_19 + temp_21) & 0xFFFF;
    }
    var_22_2 = 0;
    do {
        if ((M2C_FIELD(var_16, s32 *, 0x10) == 1) && ((u16) M2C_FIELD(var_16, u16 *, 0) < var_20) && (var_19 < (u32) (M2C_FIELD(var_16, u16 *, 0) + M2C_FIELD(var_16, s32 *, 8)))) {
            temp_3_2 = M2C_FIELD(var_16, s32 *, 0xC);
            if ((temp_3_2 == D_00662B00) || (temp_3_2 == D_00662B08)) {
                func_00403928(1);
            }
            func_004056C0(M2C_FIELD(var_16, s32 *, 0xC));
            M2C_FIELD(var_16, s32 *, 0x10) = 0;
        }
        var_22_2 += 1;
        var_16 += 0x14;
    } while (var_22_2 < 0x14U);
    temp_4 = var_19 + var_23;
    M2C_FIELD(temp_18, s32 *, 0x10) = 1;
    M2C_FIELD(temp_18, s16 *, 4) = (s16) (temp_4 + var_30);
    M2C_FIELD(temp_18, s32 *, 8) = temp_21;
    M2C_FIELD(temp_18, u16 *, 0) = var_19;
    M2C_FIELD(temp_18, s16 *, 2) = temp_4;
    temp_3_3 = M2C_FIELD(arg0, u16 *, 0x198) + temp_21;
    M2C_FIELD(arg0, u16 *, 0x198) = temp_3_3;
    if ((u32) (temp_3_3 & 0xFFFF) >= (u16) M2C_FIELD(arg0, u16 *, 0x196)) {
        M2C_FIELD(arg0, u16 *, 0x198) = (u16) M2C_FIELD(arg0, u16 *, 0x194);
    }
    return sp0;
}
