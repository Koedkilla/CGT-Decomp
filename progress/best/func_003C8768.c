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
void *func_003C5D70();    /* extern */
M2C_UNK func_003C8958();                      /* extern */
s32 func_004C6338();                  /* extern */
M2C_UNK func_004C71CC();         /* extern */
M2C_UNK func_004C7374();        /* extern */
extern s32 D_00563E7C;
extern s32 D_00563E80;

void func_003C8768(void *arg0, void **arg1) {
    u8 sp100;
    u8 sp101;
    u8 sp102;
    u8 sp103;
    u32 sp110;
    s32 sp114;
    s32 temp_16;
    s32 temp_3;
    s32 temp_4_2;
    u32 var_19;
    u8 temp_2_6;
    u8 temp_4;
    u8 temp_5_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3_2;
    void *temp_5;

    temp_2 = *arg1;
    sp110 = M2C_UNALIGNED32(M2C_FIELD(temp_2, u8 *, 0));
    *arg1 = temp_2 + 4;
    if (M2C_FIELD(arg0, u8 *, 6) == 0) {
        temp_16 = sp110 * 4;
        D_00563E7C += 1;
        D_00563E80 += temp_16;
        temp_2_2 = func_003C5D70(temp_16, 4, &D_00563E7C, &D_00563E80);
        M2C_FIELD(arg0, void **, 0) = temp_2_2;
        func_004C7374(temp_2_2, 0, temp_16);
        M2C_FIELD(arg0, u8 *, 6) = (u8) sp110;
    }
    var_19 = 0;
    if (sp110 != 0) {
        do {
            temp_2_3 = func_003C5D70(0xC, 4);
            var_19 += 1;
            func_003C8958(temp_2_3);
            temp_2_4 = *arg1;
            temp_3 = M2C_UNALIGNED32(M2C_FIELD(temp_2_4, u8 *, 0));
            sp114 = temp_3;
            temp_2_5 = temp_2_4 + 4;
            *arg1 = temp_2_5;
            func_004C71CC(m2c_sp, temp_2_5, sp114);
            *(m2c_sp + temp_3) = 0;
            temp_5 = *arg1 + temp_3;
            *arg1 = temp_5;
            M2C_FIELD(temp_2_3, s32 *, 0) = func_004C6338(m2c_sp, temp_5);
            temp_3_2 = *arg1;
            temp_4 = M2C_FIELD(temp_3_2, u8 *, 0);
            *arg1 = temp_3_2 + 1;
            sp100 = temp_4;
            temp_2_6 = M2C_FIELD(temp_3_2, u8 *, 1);
            *arg1 = temp_3_2 + 2;
            sp101 = temp_2_6;
            temp_5_2 = M2C_FIELD(temp_3_2, u8 *, 2);
            *arg1 = temp_3_2 + 3;
            sp102 = temp_5_2;
            sp103 = M2C_FIELD(temp_3_2, u8 *, 3);
            *arg1 = temp_3_2 + 4;
            temp_4_2 = temp_4 | (temp_2_6 << 8) | ((temp_5_2 & 0xFF) << 0x10) | ((sp103 * 0x808081) & 0xFF000000);
            M2C_FIELD(temp_2_3, s32 *, 8) = temp_4_2;
            M2C_FIELD(temp_2_3, s32 *, 4) = temp_4_2;
            *(u8 *)((M2C_FIELD(arg0, u8 *, 4) * 4) + M2C_FIELD(arg0, void **, 0)) = temp_2_3;
            M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
        } while (var_19 < sp110);
    }
}
