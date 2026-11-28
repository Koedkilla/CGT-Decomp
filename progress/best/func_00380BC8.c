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

extern void *D_005627C8;

void func_00380BC8(void *arg0, s32 arg1) {
    s32 *temp_3_2;
    s32 var_19;
    u32 var_17;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;

    var_19 = 0;
    temp_3 = M2C_FIELD(arg0, void **, 0x30);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0x13C)(arg0 + M2C_FIELD(temp_3, s16 *, 0x138));
    var_17 = 0;
    if (temp_2 != NULL) {
        temp_3_2 = M2C_FIELD(temp_2, s32 **, 0x20);
        *temp_3_2 &= ~0x40;
loop_5:
        temp_3_3 = M2C_FIELD(arg0, void **, 0x30);
        if (var_17 < M2C_FIELD(temp_3_3, u32 (**)(void *, s32), 0x16C)(arg0 + M2C_FIELD(temp_3_3, s16 *, 0x168), arg1)) {
            temp_3_4 = M2C_FIELD(arg0, void **, 0x30);
            var_17 += 1;
            if ((((u32) *M2C_FIELD(M2C_FIELD(temp_3_4, void *(**)(void *, s32, u32), 0x174)(arg0 + M2C_FIELD(temp_3_4, s16 *, 0x170), arg1, var_17), u32 **, 0x20) >> 6) & 1) == 1) {
                var_19 = 1;
            } else {
                goto loop_5;
            }
        }
    }
    if (var_19 == 0) {
        temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, void *), 0x24)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x20), arg1, 8, 0, D_005627C8);
    }
}
