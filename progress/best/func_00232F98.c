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

M2C_UNK func_001F0068(); /* extern */
M2C_UNK func_00233308(); /* extern */
M2C_UNK func_00235918(); /* extern */
f32 func_002426C8();                     /* extern */
void *func_00317658();      /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern void *D_0055F9CC;
extern u32 D_00623390;
extern s32 D_006262C8;

void func_00232F98(void *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 sp20;
    s32 sp24;
    s32 sp28;
    M2C_UNK var_6_2;
    s32 temp_2;
    s32 temp_3;
    s32 temp_7;
    s32 var_3_2;
    s32 var_5_2;
    s32 var_6;
    s32 var_6_3;
    u32 temp_3_2;
    u32 var_16;
    u32 var_2;
    void *temp_2_2;
    void *temp_4;
    void *var_18;
    void *var_3;
    void *var_5;

    temp_3 = *M2C_FIELD(arg0, s32 **, 0x20);
    switch (temp_3) {                               /* irregular */
    case 9:
    case 31:
        var_18 = NULL;
        var_16 = M2C_FIELD(D_0055F988, u32 *, 0x14);
        var_5 = func_00317658(D_0055F9C0, M2C_FIELD(arg1, u8 *, 0x11), 6, D_0055F988);
        temp_7 = *M2C_FIELD(arg0, s32 **, 0x20);
        if (var_5 != NULL) {
            var_3 = M2C_FIELD(var_5, void **, 0x20);
loop_7:
            var_6 = 0;
            if ((M2C_FIELD(var_3, s32 *, 0) == 5) && ((temp_2 = M2C_FIELD(var_3, s32 *, 0xEC), (temp_2 == 7)) || (temp_2 == 0x1D))) {
                var_6 = 1;
            }
            if ((var_6 == 0) || (temp_7 != 9)) {
                var_3_2 = 0;
                if (M2C_FIELD(var_3, s32 *, 0) == 5) {
                    var_3_2 = ((M2C_FIELD(var_3, s32 *, 0xEC) ^ 0x11) != 0) ? 0 : 1;
                }
                if ((var_3_2 != 0) && (temp_7 == 0x1F)) {
                    goto block_17;
                }
            } else {
block_17:
                if ((((u32) M2C_FIELD(var_5, u32 *, 0x70) >> 1) & 1) && (M2C_FIELD(var_5, s32 *, 0x5C) == 0x80)) {
                    temp_3_2 = M2C_FIELD(var_5, u32 *, 0x58);
                    if (temp_3_2 < var_16) {
                        var_16 = temp_3_2;
                        var_18 = var_5;
                    }
                }
            }
            var_5 = M2C_FIELD(var_5, void **, 0x14);
            if (var_5 != NULL) {
                var_3 = M2C_FIELD(var_5, void **, 0x20);
                goto loop_7;
            }
        }
        if (var_18 != NULL) {
            temp_4 = M2C_FIELD(var_18, void **, 0x20);
            var_5_2 = 0;
            if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
                var_5_2 = M2C_FIELD(temp_4, s32 *, 0xEC) == 0x11;
            }
            if (var_5_2 == 1) {
                func_00235918(var_18, arg1, 0, func_002426C8(var_18, var_5_2));
            } else {
                func_00235918(var_18, arg1, 0, M2C_BITWISE(f32, temp_7), 0);
            }
            if (!(M2C_FIELD(arg1, s8 *, 0xF03) & 1)) {
                if (D_00623390 != 0) {
                    var_2 = M2C_FIELD(D_0055F988, u32 *, 0x14) - D_00623390;
                } else {
                    var_2 = 0xFFFFFFFF;
                }
                if (var_2 >= 0x4E21U) {
                    if (D_006262C8 != 0) {
                        func_001F0068(arg1, 0x7D5, 0xF73, 0, 1, 0, 0, 0, 0, 0, 7, 0);
                    } else {
                        func_001F0068(arg1, 0x7D5, 0xF73, 1, 1, 0, 0, 0, 0, 0, 7, 0);
                    }
                    D_00623390 = M2C_FIELD(D_0055F988, u32 *, 0x14);
                }
            }
            var_6_2 = 0;
        } else {
            var_6_2 = 0xA14;
        }
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, M2C_UNK, s32, M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xE8), M2C_FIELD(arg0, s32 *, 0x34), var_6_2, 0, M2C_FIELD(arg0, s32 *, 0x40), -1, 0, D_0055F9CC, 0x3F800000, 0x3F800000);
        break;
    case 8:
        var_6_3 = 1;
        if (D_00551AC8 != NULL) {
            sp28 = 1;
            sp20 = M2C_FIELD(arg1, s32 *, 4);
            sp24 = M2C_FIELD(arg2, s32 *, 4);
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, s32 *, M2C_UNK, void *), 0xC)(0x7A, &sp20, 1, D_00551AC8);
            var_6_3 = sp28;
        }
        if (var_6_3 == 1) {
            func_00233308(arg0, arg1, arg2, arg3, 0);
        }
        break;
    }
}
