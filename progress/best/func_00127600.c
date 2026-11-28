/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

void *func_003BC350(s32, M2C_UNK);                  /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
extern void *D_005627C8;
extern void *D_00632834;
extern s32 D_006335A0;

void func_00127600(void *arg0) {
    s32 temp_4;
    s32 temp_6;
    s32 var_2;
    u64 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_7;
    void *var_4;

    func_003CBA80();
    M2C_FIELD(D_00632834, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x64) == 0) {
        temp_7 = M2C_FIELD(D_005627C8, void **, 0xB0);
        if (temp_7 != NULL) {
            temp_6 = M2C_FIELD(arg0, s32 *, 0x84);
            if (temp_6 != 0) {
                temp_3 = M2C_FIELD(temp_7, void **, 0x30);
                temp_2 = M2C_FIELD(temp_3, void *(**)(void *, M2C_UNK, s32, void *), 0x13C)(temp_7 + M2C_FIELD(temp_3, s16 *, 0x138), 0, temp_6, temp_7);
                if (temp_2 != NULL) {
                    temp_2_2 = (u64) *M2C_FIELD(temp_2, u8 **, 0x20) >> 7;
                    if (temp_2_2 == 1) {
                        M2C_FIELD(arg0, s32 *, 0x8C) = (s32) temp_2_2;
                    }
                }
            }
        }
    }
    if (M2C_FIELD(func_003BC350(D_006335A0, 4), s32 *, 0x10) != 0xB21B730A) {
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 1) {
            temp_4 = M2C_FIELD(arg0, s32 *, 0x64);
            if (temp_4 == 0) {
                var_4 = M2C_FIELD(D_00632834, void **, 0x80);
                var_2 = M2C_FIELD(var_4, s32 *, 0x1C) & 0xFFFF7FFF;
                goto block_13;
            }
            if (temp_4 == 1) {
                goto block_12;
            }
        } else {
block_12:
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x385FA48E);
            var_4 = M2C_FIELD(D_00632834, void **, 0x80);
            var_2 = M2C_FIELD(var_4, s32 *, 0x1C) | 0x8000;
block_13:
            M2C_FIELD(var_4, s32 *, 0x1C) = var_2;
        }
    }
}
