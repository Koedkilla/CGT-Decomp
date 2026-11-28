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

s32 func_001529D0();                                /* extern */
s32 func_0018BBC0(s32, s32);                        /* extern */
M2C_UNK func_00190F40(M2C_UNK *, s32);              /* extern */
M2C_UNK func_00248E48(s32, s32, s32);               /* extern */
s32 func_0036D7F0(void *);                          /* extern */
s32 func_0036D8A0(void *, s32);                     /* extern */
M2C_UNK func_003BC678(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 func_003CF9F0(s32, M2C_UNK);                    /* extern */
s32 func_004C6458(M2C_UNK);                         /* extern */
M2C_UNK func_004D6148(M2C_UNK);                     /* extern */
extern void *D_00551FD4;
extern s32 D_00555F30;
extern void *D_00562354;
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

f32 func_0018BD10(s32 arg1) {
    f32 var_f0;
    f32 var_f1;
    f32 var_f20;
    s32 temp_16;
    s32 temp_2;
    s32 temp_4;
    void *temp_3;

    if (D_00562354 == NULL) {
        if (func_004C6458(0x46) != 0x78) {
            temp_3 = M2C_FIELD(D_00551FD4, void **, 0x3C);
            M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *), 0x34)(D_00551FD4 + M2C_FIELD(temp_3, s16 *, 0x30), D_00551FD4);
            func_004D6148(0x186A0);
        }
        if (func_0018BBC0(func_001529D0(), arg1) == 0) {
            return 0.1f;
        }
        goto block_5;
    }
block_5:
    temp_2 = func_0036D7F0(D_00562354);
    if (temp_2 < 0) {
        func_00248E48(D_00555F30, temp_2, arg1);
        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        return 0.0f;
    }
    temp_16 = M2C_FIELD(D_00562354, s32 *, 0x1C);
    if (temp_16 == 0) {
        var_f20 = 0.0f;
    } else if (temp_2 == 0) {
        func_00190F40(&D_0062B940, temp_2);
        var_f20 = 1.0f;
        func_00248E48(D_00555F30, 0x80007016, func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0xBC5DF6CE));
        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
    } else {
        temp_4 = func_0036D8A0(D_00562354, temp_2);
        if (temp_16 >= 0) {
            var_f1 = (f32) temp_16;
        } else {
            var_f1 = 2.0f * (f32) ((temp_16 & 1) | ((u32) temp_16 >> 1));
        }
        if (temp_4 >= 0) {
            var_f0 = (f32) temp_4;
        } else {
            var_f0 = 2.0f * (f32) ((temp_4 & 1) | ((u32) temp_4 >> 1));
        }
        var_f20 = var_f1 / var_f0;
    }
    return var_f20;
}
