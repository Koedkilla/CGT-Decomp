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

extern s32 D_005523C4;
extern void *D_005627C8;

void func_00181F50(s32 arg0) {
    s32 temp_17;
    s32 var_2;
    u32 temp_16;
    u8 *temp_4;
    void *temp_3;
    void *temp_3_2;

    temp_16 = arg0 & 0xFFFF;
    temp_17 = D_005523C4;
    if (temp_16 < 0x101U) {
        if (D_005627C8 == NULL) {
            var_2 = 0;
        } else {
            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            var_2 = M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x214)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x210), D_005627C8);
        }
        if ((var_2 == 0) || (temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214), (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x20C)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x208), D_005627C8) != 0))) {
            temp_4 = temp_17 + (temp_16 >> 3);
            *temp_4 |= 1 << (temp_16 & 7);
        }
    }
}
