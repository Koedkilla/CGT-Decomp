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
M2C_UNK func_00248E48();       /* extern */
M2C_UNK func_002728F0(); /* extern */
M2C_UNK func_003BC678(); /* extern */
M2C_UNK func_004C7374();    /* extern */
extern void *D_00554DC8;
extern s32 D_00555F30;
extern s32 D_005564F4;
extern void *D_00556704;
extern void *D_005627C8;
extern s32 D_006335A0;

void func_00243D48(void *arg0) {
    M2C_UNK sp24;
    M2C_UNK var_5;
    s32 temp_16;
    s8 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;

    temp_3 = M2C_FIELD(arg0, s8 *, 0x7C);
    if ((temp_3 >= 0) && (temp_3 < (s32) M2C_FIELD(arg0, u8 *, 0x7F)) && (temp_3_2 = M2C_FIELD(D_005627C8, void **, 0x214), (M2C_FIELD(temp_3_2, s32 (**)(void *, void *), 0x19C)(D_005627C8 + M2C_FIELD(temp_3_2, s16 *, 0x198), D_005627C8) != 0))) {
        temp_2 = M2C_FIELD(D_005627C8, void **, 0x214);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s8, void *), 0x1AC)(D_005627C8 + M2C_FIELD(temp_2, s16 *, 0x1A8), M2C_FIELD(arg0, s8 *, 0x7C), D_005627C8);
        temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        temp_16 = M2C_FIELD(temp_3_3, s32 (**)(void *, void *), 0x1A4)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x1A0), D_005627C8);
        func_004C7374(m2c_sp, 0, 0xAC);
        temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_4, s32 (**)(void *, void *, s32, void *), 0x164)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0x160), m2c_sp, temp_16, D_005627C8) < 0) {
            func_00248E48(D_00555F30, 0x80003011, 0);
            var_5 = 0xA77CB5FD;
            goto block_9;
        }
        M2C_FIELD(D_00554DC8, s32 *, 0x78) = 0;
        temp_3_5 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_5, s32 (**)(void *, void *, void *), 0x1C4)(D_005627C8 + M2C_FIELD(temp_3_5, s16 *, 0x1C0), m2c_sp, D_005627C8) != 0) {
            M2C_FIELD(D_00556704, s32 *, 0x64) = (s32) ((M2C_FIELD(D_00554DC8, s32 *, 0x74) == 0) ? 1 : 2);
            func_003BC678(D_006335A0, 0xE2942BEC, 4, &D_006335A0, D_00556704);
        } else {
            temp_2_2 = M2C_FIELD(D_005627C8, void **, 0x214);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x1BC)(D_005627C8 + M2C_FIELD(temp_2_2, s16 *, 0x1B8), &sp24, D_005627C8);
            M2C_FIELD(D_00556704, s32 *, 0x64) = (s32) ((M2C_FIELD(D_00554DC8, s32 *, 0x74) == 0) ? 1 : 2);
            func_002728F0(D_005564F4, 0x30, &D_005564F4, D_00556704);
            var_5 = 0x692031E5;
block_9:
            func_003BC678(D_006335A0, var_5, 4);
        }
    }
}
