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

M2C_UNK func_00382388();                 /* extern */
void *func_003823E0();                /* extern */
M2C_UNK func_00382410();      /* extern */
s32 func_0042C098();                /* extern */
M2C_UNK func_004C7848(); /* extern */
extern void *D_005627C8;
extern u8 D_006073B0;

s32 func_00380350(void *arg0) {
    s32 *temp_3_2;
    s32 *temp_6;
    s32 temp_2;
    s32 temp_3;
    s32 var_2;
    void *temp_18;
    void *temp_2_2;
    void *temp_2_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_3 != 5) {
        if (temp_3 < 6) {
            var_2 = 1;
            if (temp_3 != 4) {
                goto block_13;
            }
        } else {
            var_2 = 0;
            if (temp_3 != 7) {
                goto block_13;
            }
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
    temp_18 = arg0 + 0x60;
    temp_2 = func_0042C098(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x270), temp_18);
    if (temp_2 != 0) {
        func_00382388(arg0, temp_2);
        goto block_13;
    }
    temp_2_2 = func_003823E0(arg0, arg0);
    if (temp_2_2 != NULL) {
        M2C_FIELD(temp_2_2, s32 *, 4) = 0;
        M2C_FIELD(temp_2_2, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x270);
        func_004C7848(temp_2_2 + 8, arg0 + 0x44);
        temp_6 = M2C_FIELD(temp_2_2, s32 **, 0x20);
        *temp_6 |= 2;
        temp_3_2 = M2C_FIELD(temp_2_2, s32 **, 0x20);
        *temp_3_2 |= 8;
        func_004C7848(temp_2_2 + 0x24, temp_18, temp_6, 3, temp_3_2, 3);
        M2C_FIELD(temp_2_2, s32 *, 0x224) = 0;
        M2C_FIELD(temp_2_2, s32 *, 0x228) = 0;
        M2C_FIELD(temp_2_2, u8 *, 0x124) = (u8) D_006073B0;
        func_00382410(arg0, arg0, temp_2_2);
        M2C_FIELD(arg0, s32 *, 0x38) = 7;
        return 1;
    }
    temp_2_3 = M2C_FIELD(D_005627C8, void **, 0x214);
    M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, void *), 0x274)(D_005627C8 + M2C_FIELD(temp_2_3, s16 *, 0x270), -1, 0x80003018, 0, 0, D_005627C8);
block_13:
    var_2 = 0x80003000;
    return var_2;
}
