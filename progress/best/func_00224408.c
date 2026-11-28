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

M2C_UNK func_0033BBA0(s32);                         /* extern */
extern void *D_005520B4;
extern void *D_0055F9CC;

void func_00224408(void *arg0) {
    s32 *var_16;
    s32 *var_3;
    s32 temp_4;
    s32 var_17;
    u32 var_4;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    var_4 = 0;
    var_3 = arg0 + 0x804;
    do {
        *var_3 = 0;
        var_4 += 1;
        var_3 += 4;
    } while (var_4 < 0x10U);
    var_16 = arg0 + 0x13C4;
    var_17 = 0xF;
    do {
        temp_4 = *var_16;
        var_17 -= 1;
        if (temp_4 != 0) {
            func_0033BBA0(temp_4);
            *var_16 = 0;
        }
        var_16 += 4;
    } while (var_17 >= 0);
    if (M2C_FIELD(arg0, s32 *, 0x794) != -1) {
        temp_2 = M2C_FIELD(D_005520B4, s32 *, 4) + ((u8) M2C_FIELD(arg0, s32 *, 0x794) * 0xB0);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, s32 *, 0x4C) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x790) != -1) {
        temp_2_2 = M2C_FIELD(D_005520B4, s32 *, 4) + ((u8) M2C_FIELD(arg0, s32 *, 0x790) * 0xB0);
        if (temp_2_2 != NULL) {
            M2C_FIELD(temp_2_2, s32 *, 0x4C) = 0;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x143C) != 0) {
        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x110), arg0 + 0x143C, D_0055F9CC);
        M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    }
}
