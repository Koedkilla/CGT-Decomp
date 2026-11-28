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

s32 func_001085D8();                             /* extern */
s32 func_001785E8();                              /* extern */
void *func_00317658();              /* extern */
void *func_003192A0();                      /* extern */
s32 *func_00371E20();                        /* extern */
M2C_UNK func_004C7374();    /* extern */
extern s8 D_0055F920;
extern u8 D_005623E8;
extern void *D_005627C8;

s32 func_00108578(void *arg0, void *arg1) {
    s32 *temp_2_11;
    s32 temp_19;
    s32 temp_3;
    s32 temp_4;
    s32 var_18;
    s32 var_2;
    u16 var_3;
    u16 var_3_2;
    u16 var_3_3;
    u16 var_3_4;
    u16 var_3_5;
    u16 var_3_6;
    u8 temp_16;
    void *temp_2;
    void *temp_2_10;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_2_6;
    void *temp_2_7;
    void *temp_2_8;
    void *temp_2_9;

    func_004C7374(arg1, 0, 0x18);
    var_18 = 0x80003000;
    if (M2C_FIELD(arg0, s32 *, 0x2A4C) != 0) {
        temp_2 = func_00317658(D_0055F9C0, D_0055F920, 1);
        if (temp_2 != NULL) {
            if ((arg1 != NULL) && (temp_2 != NULL)) {
                temp_2_2 = M2C_FIELD(temp_2, void **, 0x8F4);
                if (temp_2_2 != NULL) {
                    M2C_FIELD(arg1, s64 *, 0) = (s64) (M2C_FIELD(arg1, s64 *, 0) + M2C_FIELD(temp_2_2, u32 *, 0x28));
                    temp_2_3 = M2C_FIELD(temp_2, void **, 0x8F4);
                    var_3 = 0;
                    if (temp_2_3 != NULL) {
                        var_3 = M2C_FIELD(temp_2_3, u16 *, 0xA);
                    }
                    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + var_3);
                    temp_2_4 = M2C_FIELD(temp_2, void **, 0x8F4);
                    var_3_2 = 0;
                    if (temp_2_4 != NULL) {
                        var_3_2 = M2C_FIELD(temp_2_4, u16 *, 0x12);
                    }
                    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + var_3_2);
                    temp_2_5 = M2C_FIELD(temp_2, void **, 0x8F4);
                    var_3_3 = 0;
                    if (temp_2_5 != NULL) {
                        var_3_3 = M2C_FIELD(temp_2_5, u16 *, 6);
                    }
                    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + var_3_3);
                }
                M2C_FIELD(arg1, s32 *, 0x14) = 0;
            }
            temp_4 = M2C_FIELD(temp_2, s32 *, 0x14);
            if (temp_4 == 0) {
                goto block_14;
            }
            return func_001085D8();
        }
block_14:
        M2C_FIELD(arg1, s32 *, 0x14) = 0;
        var_18 = 0;
        goto block_41;
    }
    temp_19 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if ((temp_19 != 0) && (temp_16 = D_005623E8, temp_2_6 = func_003192A0(D_0055F9C0, func_001785E8(temp_16)), (temp_2_6 != NULL))) {
        var_2 = 0x80003000;
        if (M2C_FIELD(temp_2_6, s32 *, 0) == 1) {
            if (arg1 != NULL) {
                temp_2_7 = M2C_FIELD(temp_2_6, void **, 0x8F4);
                if (temp_2_7 != NULL) {
                    M2C_FIELD(arg1, s64 *, 0) = (s64) (M2C_FIELD(arg1, s64 *, 0) + M2C_FIELD(temp_2_7, u32 *, 0x28));
                    temp_2_8 = M2C_FIELD(temp_2_6, void **, 0x8F4);
                    var_3_4 = 0;
                    if (temp_2_8 != NULL) {
                        var_3_4 = M2C_FIELD(temp_2_8, u16 *, 0xA);
                    }
                    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + var_3_4);
                    temp_2_9 = M2C_FIELD(temp_2_6, void **, 0x8F4);
                    var_3_5 = 0;
                    if (temp_2_9 != NULL) {
                        var_3_5 = M2C_FIELD(temp_2_9, u16 *, 0x12);
                    }
                    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) + var_3_5);
                    temp_2_10 = M2C_FIELD(temp_2_6, void **, 0x8F4);
                    var_3_6 = 0;
                    if (temp_2_10 != NULL) {
                        var_3_6 = M2C_FIELD(temp_2_10, u16 *, 6);
                    }
                    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (M2C_FIELD(arg1, s32 *, 0x10) + var_3_6);
                }
                M2C_FIELD(arg1, s32 *, 0x14) = 0;
            }
            temp_2_11 = func_00371E20(temp_19, temp_16);
            if (temp_2_11 != NULL) {
                temp_3 = *temp_2_11;
                var_18 = 0;
                switch (temp_3) {                   /* irregular */
                case 1:
                    M2C_FIELD(arg1, s32 *, 0x14) = 0;
                    break;
                case 4:
                    M2C_FIELD(arg1, s32 *, 0x14) = 1;
                    break;
                case 3:
                    M2C_FIELD(arg1, s32 *, 0x14) = 2;
                    break;
                case 2:
                    M2C_FIELD(arg1, s32 *, 0x14) = 3;
                    break;
                default:
                    M2C_FIELD(arg1, s32 *, 0x14) = 0;
                    var_18 = 0x80003000;
                    break;
                }
            }
            goto block_41;
        }
    } else {
block_41:
        var_2 = var_18;
    }
    return var_2;
}
