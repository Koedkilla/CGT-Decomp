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

M2C_UNK func_004C7E28(s32, void *, M2C_UNK);        /* extern */
extern s64 D_0054E660;

void func_0010A3C8(void *arg0, s32 *arg1, void *arg2) {
    s32 temp_4_2;
    s32 var_19;
    s64 *var_17;
    s64 temp_3;
    s64 var_2;
    void *temp_3_2;
    void *temp_4;
    void *temp_5;
    void *temp_7;
    void *var_16;
    void *var_20;

    var_19 = arg0 + 0x95A;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *arg1;
    func_004C7E28(arg0 + 0x18, arg2, 0x15);
    temp_4 = arg0 + 0x958;
    M2C_FIELD(arg0, s32 *, 0x130) = 2;
    M2C_FIELD(arg0, void **, 0x138) = temp_4;
    var_17 = &D_0054E660;
    var_16 = temp_4;
    var_20 = &D_0054E660 + 2;
    var_2 = D_0054E660;
loop_1:
    temp_4_2 = var_19;
    temp_5 = var_20;
    M2C_FIELD(var_16, s64 *, 0) = var_2;
    var_20 += 0x28;
    var_19 += 0x28;
    M2C_FIELD(var_16, s64 *, 8) = (s64) M2C_FIELD(var_17, s64 *, 8);
    M2C_FIELD(var_16, s64 *, 0x10) = (s64) M2C_FIELD(var_17, s64 *, 0x10);
    M2C_FIELD(var_16, s64 *, 0x18) = (s64) M2C_FIELD(var_17, s64 *, 0x18);
    temp_3 = M2C_FIELD(var_17, s64 *, 0x20);
    var_17 += 0x28;
    M2C_FIELD(var_16, s64 *, 0x20) = temp_3;
    func_004C7E28(temp_4_2, temp_5, 0x10);
    var_16 += 0x28;
    if ((u32) var_16 < (u32) (arg0 + 0xD68)) {
        var_2 = *var_17;
        goto loop_1;
    }
    temp_7 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, s32 *, 0x134) = 0x1A;
    temp_3_2 = M2C_FIELD(temp_7, void **, 0x20);
    M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *, M2C_UNK, void *), 0x3C)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x38), arg0 + 0x14, 1, temp_7);
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x14);
}
