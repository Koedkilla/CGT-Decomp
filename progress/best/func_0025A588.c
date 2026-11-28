/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_00181698();                                /* extern */
s32 func_001DEB90();                          /* extern */
s32 func_001FB868();                 /* extern */
s32 func_001FB8F0();                          /* extern */
s32 func_00259B80();             /* extern */
M2C_UNK func_0026D6A0();              /* extern */
M2C_UNK func_003C8368();             /* extern */
M2C_UNK func_003CA338();                 /* extern */
M2C_UNK func_003CA398();                 /* extern */
s32 func_003D3430();                    /* extern */
extern void *D_006335A0;

void func_0025A588(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 temp_2_6;
    s32 temp_2_7;
    s32 temp_3_6;
    s32 var_2;
    s32 var_2_2;
    s32 var_6;
    void *temp_16;
    void *temp_16_2;
    void *temp_16_3;
    void *temp_16_4;
    void *temp_16_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_8;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_4_5;
    void *temp_4_6;
    void *temp_4_7;
    void *temp_4_8;
    void *temp_4_9;
    void *temp_5;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_5_4;
    void *temp_5_5;

    M2C_FIELD(arg0, void **, 0x58) = arg2;
    temp_16 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(arg0, void **, 0x8C) = arg1;
    M2C_FIELD(temp_16, f32 *, 0x24) = (f32) M2C_FIELD(arg0, f32 *, 0x9C);
    func_003C8368(temp_16);
    if (M2C_FIELD(temp_16, s32 *, 0x1C) & 0x02000000) {
        temp_2 = M2C_FIELD(temp_16, void **, 0x20);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(temp_16 + M2C_FIELD(temp_2, s16 *, 0x10));
    }
    temp_16_2 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_16_2, f32 *, 0x28) = (f32) M2C_FIELD(arg0, f32 *, 0xA0);
    func_003C8368(temp_16_2);
    if (M2C_FIELD(temp_16_2, s32 *, 0x1C) & 0x02000000) {
        temp_2_2 = M2C_FIELD(temp_16_2, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(temp_16_2 + M2C_FIELD(temp_2_2, s16 *, 0x10));
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_5, f32 *, 0x2C) = (f32) M2C_FIELD(arg0, f32 *, 0xA8);
    if (M2C_FIELD(temp_5, s32 *, 0x1C) & 0x02000000) {
        temp_2_3 = M2C_FIELD(temp_5, void **, 0x20);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *), 0x14)(temp_5 + M2C_FIELD(temp_2_3, s16 *, 0x10), temp_5);
    }
    temp_5_2 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_5_2, f32 *, 0x30) = (f32) M2C_FIELD(arg0, f32 *, 0xA4);
    if (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0x02000000) {
        temp_2_4 = M2C_FIELD(temp_5_2, void **, 0x20);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *), 0x14)(temp_5_2 + M2C_FIELD(temp_2_4, s16 *, 0x10), temp_5_2);
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_4 != NULL) {
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    temp_4_2 = M2C_FIELD(arg0, void **, 0x74);
    M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) | 0x8000);
    temp_3 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x8000);
    temp_4_3 = M2C_FIELD(arg0, void **, 0x6C);
    M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) | 0x8000);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_3_2 != NULL) {
        M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    }
    temp_3_3 = M2C_FIELD(arg0, void **, 0x78);
    if (temp_3_3 != NULL) {
        M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    }
    temp_3_4 = M2C_FIELD(arg0, void **, 0x7C);
    if (temp_3_4 != NULL) {
        M2C_FIELD(temp_3_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_4, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    }
    temp_3_5 = M2C_FIELD(arg0, void **, 0x80);
    if (temp_3_5 != NULL) {
        M2C_FIELD(temp_3_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_5, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
    }
    temp_4_4 = M2C_FIELD(arg0, void **, 0x84);
    if ((temp_4_4 != NULL) && (M2C_FIELD(arg0, void **, 0x88) != NULL)) {
        temp_3_6 = (arg3 & 1) << 0xF;
        M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF) | temp_3_6);
        temp_4_5 = M2C_FIELD(arg0, void **, 0x88);
        M2C_FIELD(temp_4_5, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_5, s32 *, 0x1C) & 0xFFFF7FFF) | temp_3_6);
    }
    temp_16_3 = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(temp_16_3, f32 *, 0x28) = (f32) ((M2C_FIELD(arg0, f32 *, 0x9C) + M2C_FIELD(arg0, f32 *, 0xA4)) - M2C_FIELD(arg0, f32 *, 0x98));
    func_003C8368(temp_16_3, 0xFFFF7FFF);
    if (M2C_FIELD(temp_16_3, s32 *, 0x1C) & 0x02000000) {
        temp_2_5 = M2C_FIELD(temp_16_3, void **, 0x20);
        M2C_FIELD(temp_2_5, M2C_UNK (**)(void *), 0x14)(temp_16_3 + M2C_FIELD(temp_2_5, s16 *, 0x10));
    }
    temp_16_4 = M2C_FIELD(arg0, void **, 0x68);
    temp_2_6 = func_001FB868(arg1, 1);
    if (temp_2_6 != 0) {
        func_003CA398(temp_16_4, temp_2_6);
    } else {
        M2C_FIELD(temp_16_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_16_4, s32 *, 0x1C) & 0xFFFF7FFF);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), void **, 0x58) = arg1;
    temp_16_5 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_16_5 != NULL) {
        M2C_FIELD(temp_16_5, void **, 0x58) = arg1;
        if ((func_00181698() == 1) && (arg1 != NULL) && !(((u64) M2C_FIELD(arg1, u64 *, 0x1378) >> 0x32) & 0xFF & 1)) {
            func_0026D6A0(temp_16_5, arg1);
        } else {
            temp_2_7 = func_00181698();
            if ((temp_2_7 == 1) && (arg1 != NULL) && ((((u64) M2C_FIELD(arg1, u64 *, 0x1378) >> 0x32) & 0xFF & 1) == temp_2_7)) {
                func_003CA338(temp_16_5, func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE));
            }
            temp_2_8 = M2C_FIELD(M2C_FIELD(temp_16_5, void **, 0x58), void **, 0x8F0);
            var_6 = 0;
            if (temp_2_8 != NULL) {
                var_6 = ((u64) M2C_FIELD(temp_2_8, u64 *, 0x60) >> 1) & 0xFFFF & 1;
            }
            func_003CA398(temp_16_5, func_00259B80(temp_16_5, M2C_FIELD(temp_16_5, void **, 0x58), var_6));
        }
    }
    if (M2C_FIELD(arg0, void **, 0x78) != NULL) {
        func_003CA398(M2C_FIELD(arg0, void **, 0x78), func_001FB8F0(arg1));
    }
    if (M2C_FIELD(arg0, void **, 0x5C) != NULL) {
        if (func_001DEB90(arg1) != 1) {
            var_2 = 1;
            if (M2C_FIELD(arg1, f32 *, 0x180) == 0.0f) {
                var_2 = 0;
            }
            if (var_2 == 0) {
                goto block_45;
            }
        } else {
block_45:
            if (func_00181698() == 0) {
                temp_5_3 = M2C_FIELD(arg0, void **, 0x5C);
                M2C_FIELD(temp_5_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_3, s32 *, 0x1C) | 0x8000);
                temp_4_6 = M2C_FIELD(arg0, void **, 0x60);
                M2C_FIELD(temp_4_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_6, s32 *, 0x1C) & 0xFFFF7FFF);
            }
            func_003CA398(M2C_FIELD(arg0, void **, 0x78), 0x61);
        }
    }
    temp_4_7 = M2C_FIELD(arg0, void **, 0x70);
    if (temp_4_7 != NULL) {
        var_2_2 = 1;
        if (M2C_FIELD(arg1, f32 *, 0x180) == 0.0f) {
            var_2_2 = 0;
        }
        if (var_2_2 == 0) {
            goto block_58;
        }
        if (!(((s32) M2C_FIELD(arg1, s32 *, 0x248) >> 0xC) & 1)) {
block_58:
            M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_7, s32 *, 0x1C) & 0xFFFF7FFF);
        } else {
            M2C_FIELD(temp_4_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_7, s32 *, 0x1C) | 0x8000);
            temp_4_8 = M2C_FIELD(arg0, void **, 0x78);
            M2C_FIELD(temp_4_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_8, s32 *, 0x1C) & 0xFFFF7FFF);
        }
    }
    temp_5_4 = M2C_FIELD(arg0, void **, 0x64);
    if (temp_5_4 != NULL) {
        if ((((u64) M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), u64 *, 0x620) >> 0xA) & 0xFF & 1) != 1) {
            M2C_FIELD(temp_5_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_4, s32 *, 0x1C) & 0xFFFF7FFF);
        } else {
            M2C_FIELD(temp_5_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_4, s32 *, 0x1C) | 0x8000);
            temp_4_9 = M2C_FIELD(arg0, void **, 0x70);
            M2C_FIELD(temp_4_9, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_9, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_5_5 = M2C_FIELD(arg0, void **, 0x78);
            M2C_FIELD(temp_5_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_5, s32 *, 0x1C) & 0xFFFF7FFF);
        }
    }
}
