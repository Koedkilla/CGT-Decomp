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

s32 func_00181698(void *);                          /* extern */
M2C_UNK func_00275DE0(void *, M2C_UNK);             /* extern */
s32 func_00320F50(s32, M2C_UNK);                    /* extern */
M2C_UNK func_003D7630(void *, M2C_UNK);             /* extern */
M2C_UNK func_003D7740(s32, s32, M2C_UNK);           /* extern */
extern void *D_00552050;
extern s32 D_005520AC;
extern void *D_00632834;

void func_00268A70(void *arg0) {
    s32 temp_16;
    void *temp_4;
    void *temp_4_10;
    void *temp_4_11;
    void *temp_4_12;
    void *temp_4_13;
    void *temp_4_14;
    void *temp_4_15;
    void *temp_4_16;
    void *temp_4_17;
    void *temp_4_18;
    void *temp_4_19;
    void *temp_4_20;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_4_9;
    void *var_4;

    if ((M2C_FIELD(arg0, s32 *, 0x64) ^ 2) != 0) {
        if (M2C_FIELD(D_00552050, s32 *, 8) != 2) {
            temp_4 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x240A9A71);
            temp_4_2 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_3 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_4 = M2C_FIELD(D_00632834, void **, 0x8C);
            M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
            if (M2C_FIELD(arg0, s32 *, 0x134) == 0) {
                temp_4_5 = M2C_FIELD(D_00632834, void **, 0x80);
                M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
                var_4 = M2C_FIELD(D_00632834, void **, 0x80);
                goto block_7;
            }
            temp_4_6 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            temp_4_7 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_7, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_00275DE0(D_00632834, 0x08AB9039);
            temp_4_8 = M2C_FIELD(D_00632834, void **, 0x80);
            M2C_FIELD(temp_4_8, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_8, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0xA7D398DD);
            return;
        }
        temp_4_9 = M2C_FIELD(D_00632834, void **, 0x80);
        M2C_FIELD(temp_4_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_9, s32 *, 0x1C) | 0x8000);
        func_003D7630(M2C_FIELD(D_00632834, void **, 0x80), 0x512515D0);
        temp_4_10 = M2C_FIELD(D_00632834, void **, 0x74);
        M2C_FIELD(temp_4_10, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_10, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_11 = M2C_FIELD(D_00632834, void **, 0x84);
        M2C_FIELD(temp_4_11, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_11, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_12 = M2C_FIELD(D_00632834, void **, 0x8C);
        M2C_FIELD(temp_4_12, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_12, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_16 = M2C_FIELD(arg0, s32 *, 0x134);
        if (temp_16 == 0) {
            temp_4_13 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4_13, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_13, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            var_4 = M2C_FIELD(D_00632834, void **, 0x78);
block_7:
            func_003D7630(var_4, 0x67E56EB6);
            func_003D7740(M2C_FIELD(arg0, s32 *, 0x6C), func_00320F50(D_005520AC, 0x4E6A1FD9), 0);
            return;
        }
        if (temp_16 != 1) {
            temp_4_14 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4_14, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_14, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xA7D398DD);
            func_003D7740(M2C_FIELD(arg0, s32 *, 0x6C), func_00320F50(D_005520AC, 0xEFAED6E5), 0);
            temp_4_15 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_15, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_15, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            temp_4_16 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_16, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_16, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_00275DE0(D_00632834, 0x08AB9039);
            temp_4_17 = M2C_FIELD(D_00632834, void **, 0x8C);
            M2C_FIELD(temp_4_17, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_17, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            func_003D7630(M2C_FIELD(D_00632834, void **, 0x8C), 0x60E9021B);
        } else {
            temp_4_18 = M2C_FIELD(D_00632834, void **, 0x78);
            M2C_FIELD(temp_4_18, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_18, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            if (func_00181698(temp_4_18) == temp_16) {
                func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0xA7D398DD);
            } else {
                func_003D7630(M2C_FIELD(D_00632834, void **, 0x78), 0x1528913E);
            }
            temp_4_19 = M2C_FIELD(D_00632834, void **, 0x74);
            M2C_FIELD(temp_4_19, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_19, s32 *, 0x1C) | 0x8000);
            temp_4_20 = M2C_FIELD(D_00632834, void **, 0x84);
            M2C_FIELD(temp_4_20, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_20, s32 *, 0x1C) | 0x8000);
            func_00275DE0(D_00632834, 0x08AB9039);
        }
    }
}
