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

static s32 m2c_sp[64];
s32 func_0027CAF0();                      /* extern */
s32 func_0027CBD8();                         /* extern */
s32 func_00289FE8();                        /* extern */
M2C_UNK func_00371E88();                    /* extern */
M2C_UNK func_004C5510();                 /* extern */
extern s32 D_005514F4;
extern void *D_005627C8;
extern M2C_UNK D_00627098;

void func_0027C708(void *arg0, void *arg1, s8 arg2) {
    s16 temp_6_2;
    s32 (*temp_7_3)(void *, void *, s32, M2C_UNK);
    s32 temp_2;
    u32 temp_16;
    u32 var_19;
    void *temp_16_2;
    void *temp_17;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_6;
    void *temp_7;
    void *temp_7_2;
    void *temp_7_4;

    temp_16 = func_0027CBD8(arg2, arg2 << 0x18) & 0xFF;
    if ((temp_16 < 4U) && (temp_2 = func_00289FE8(D_005514F4, temp_16), M2C_FIELD(arg1, s32 *, 0x30) = 0, M2C_FIELD(arg1, s32 *, 0x2C) = temp_2, func_004C5510(arg1, func_0027CAF0(arg0, arg2)), (M2C_FIELD(arg0, s32 *, 0x110) == 1))) {
        var_19 = 0;
        func_00371E88(M2C_FIELD(arg0, s32 *, 0x100), temp_16);
loop_7:
        temp_6 = M2C_FIELD(arg0, void **, 0xFC);
        temp_3 = M2C_FIELD(temp_6, void **, 0x30);
        if (var_19 < M2C_FIELD(temp_3, u32 (**)(void *, s32, void *), 0x16C)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x168), M2C_FIELD(&D_00627098, s32 *, 8), temp_6)) {
            temp_7 = M2C_FIELD(arg0, void **, 0xFC);
            temp_3_2 = M2C_FIELD(temp_7, void **, 0x30);
            temp_7_2 = M2C_FIELD(arg0, void **, 0xFC);
            temp_3_3 = M2C_FIELD(temp_7_2, void **, 0x30);
            temp_16_2 = M2C_FIELD(D_005627C8, void **, 0x214);
            temp_6_2 = M2C_FIELD(temp_16_2, s16 *, 0xE0);
            temp_17 = D_005627C8 + temp_6_2;
            temp_7_3 = M2C_FIELD((temp_16_2 + 0xE0), s32 (**)(void *, void *, s32, M2C_UNK), 4);
            if (temp_7_3(temp_17, m2c_sp, M2C_FIELD(temp_3_3, s32 (**)(void *, s32, s16, void *), 0x184)(temp_7_2 + M2C_FIELD(temp_3_3, s16 *, 0x180), M2C_FIELD(temp_3_2, s32 (**)(void *, s32, u32, void *), 0x174)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x170), M2C_FIELD(&D_00627098, s32 *, 8), var_19, temp_7), temp_6_2, temp_7_2), temp_7_3) != 1) {
                var_19 += 1;
                goto loop_7;
            }
            temp_7_4 = M2C_FIELD(arg0, void **, 0xFC);
            temp_3_4 = M2C_FIELD(temp_7_4, void **, 0x30);
            M2C_FIELD(arg1, s32 *, 0x30) = M2C_FIELD(temp_3_4, s32 (**)(void *, s32, u32, void *), 0x1AC)(temp_7_4 + M2C_FIELD(temp_3_4, s16 *, 0x1A8), M2C_FIELD(&D_00627098, s32 *, 8), var_19, temp_7_4);
        }
    }
}
