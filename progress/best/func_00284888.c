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
s32 func_0014EE88(); /* extern */
M2C_UNK func_003C1250();             /* extern */
void *func_003C1C00();                  /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5448();                 /* extern */
M2C_UNK func_004C5510();                 /* extern */
M2C_UNK func_004C5DA0();           /* extern */
M2C_UNK func_004C7374(); /* extern */
extern void *D_005627C8;
extern M2C_UNK D_005FA4F0;
extern M2C_UNK D_00627098;
extern s32 D_006270A0;

void func_00284888(void *arg0) {
    M2C_UNK sp30;
    s16 temp_5;
    s32 temp_3_2;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_3_4;
    void *temp_3_5;
    void *temp_3_6;
    void *temp_3_7;
    void *temp_3_8;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5_2;
    void *temp_5_3;
    void *temp_6;
    void *temp_6_2;

    temp_2 = func_003C1C00(arg0 + 0x24, 0xA0F5409A);
    func_003C1250(temp_2, 2);
    temp_3 = M2C_FIELD(arg0, void **, 0xA0);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) | 0x400);
    func_004C5DA0(m2c_sp, &D_005FA4F0);
    func_003D7790(M2C_FIELD(arg0, void **, 0xA0), m2c_sp);
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0x6C);
    switch (temp_3_2) {                             /* irregular */
    case 1:
        temp_4 = M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) | 0x8000);
        temp_3_3 = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(temp_3_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_3, s32 *, 0x1C) | 0x8000);
        temp_4_2 = M2C_FIELD(arg0, void **, 0xC0);
        M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_3_4 = M2C_FIELD(D_005627C8, void **, 0x214);
        func_004C5510(m2c_sp, M2C_FIELD(temp_3_4, s32 (**)(void *, s32, void *, s32 *, void **), 0xCC)(D_005627C8 + M2C_FIELD(temp_3_4, s16 *, 0xC8), D_006270A0, D_005627C8, &D_006270A0, &D_005627C8));
block_13:
        func_003D7790(M2C_FIELD(arg0, void **, 0x9C), m2c_sp);
    default:
block_17:
        temp_2_2 = M2C_FIELD(temp_2, void **, 0x20);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(temp_2 + M2C_FIELD(temp_2_2, s16 *, 0x10));
        break;
    case 4:
        temp_3_5 = M2C_FIELD(arg0, void **, 0xC0);
        M2C_FIELD(temp_3_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_5, s32 *, 0x1C) & 0xFFFF7FFF);
        func_004C7374(&sp30, 0, 0xAC);
        temp_3_6 = M2C_FIELD(D_005627C8, void **, 0x214);
        temp_5 = M2C_FIELD(temp_3_6, s16 *, 0x1A0);
        temp_16 = D_005627C8 + M2C_FIELD(temp_3_6, s16 *, 0x160);
        if ((M2C_FIELD((temp_3_6 + 0x160), u32 (**)(void *, M2C_UNK *, s32), 4)(temp_16, &sp30, M2C_FIELD(temp_3_6, s32 (**)(void *, s16), 0x1A4)(D_005627C8 + temp_5, temp_5)) >> 0x1F) != 1) {
            temp_3_7 = M2C_FIELD(arg0, void **, 0x94);
            M2C_FIELD(temp_3_7, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_7, s32 *, 0x1C) & 0xFFFF7FFF);
            temp_4_3 = M2C_FIELD(arg0, void **, 0x98);
            M2C_FIELD(temp_4_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_3, s32 *, 0x1C) & 0xFFFF7FFF);
            goto block_17;
        }
        break;
    case 3:
        temp_6 = M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(temp_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_6, s32 *, 0x1C) | 0x8000);
        temp_3_8 = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(temp_3_8, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3_8, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_6_2 = M2C_FIELD(arg0, void **, 0xC0);
        M2C_FIELD(temp_6_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_6_2, s32 *, 0x1C) & 0xFFFF7FFF);
        func_004C5448(m2c_sp, func_0014EE88(&D_00627098, 0, temp_6_2, 0xFFFF7FFF) + 0x4E4);
        goto block_13;
    case 2:
        temp_5_2 = M2C_FIELD(arg0, void **, 0x94);
        M2C_FIELD(temp_5_2, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5_2, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_4_4 = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(temp_4_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4_4, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5_3 = M2C_FIELD(arg0, void **, 0xC0);
        M2C_FIELD(temp_5_3, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_5_3, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
        goto block_17;
    }
}
