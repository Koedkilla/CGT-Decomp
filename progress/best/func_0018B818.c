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
s32 func_001174B0();            /* extern */
M2C_UNK func_00379180();           /* extern */
M2C_UNK func_004C5498();     /* extern */
M2C_UNK func_004C55F0();                 /* extern */
M2C_UNK func_004C7374();        /* extern */
s32 func_004D9D58();                 /* extern */
M2C_UNK func_004D9FE8();                         /* extern */
M2C_UNK func_004DA3A0();            /* extern */
extern s32 D_0054F570;
extern void *D_005520A4;
extern M2C_UNK D_005F0DC0;

s32 func_0018B818(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_4_4;
    s32 temp_4_5;
    void *temp_16;
    void *temp_17;

    if (arg1 != 0) {
        func_004C55F0(m2c_sp);
        temp_2 = func_004D9D58(m2c_sp, 1);
        if (temp_2 >= 0) {
            func_004C7374(M2C_FIELD(D_005520A4, void **, 0x98), 0, M2C_FIELD(D_005520A4, s32 *, 0x9C));
            func_004DA3A0(temp_2, M2C_FIELD(D_005520A4, void **, 0x98), M2C_FIELD(D_005520A4, s32 *, 0x9C));
            func_004D9FE8(temp_2);
            func_004C55F0(m2c_sp, arg1);
            func_00379180(m2c_sp, &D_005F0DC0);
            if (func_001174B0(D_0054F570, m2c_sp, 0) != 0) {
                goto block_3;
            }
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 0;
        }
        goto block_5;
    }
block_3:
    temp_17 = M2C_FIELD(D_005520A4, void **, 0x98);
    temp_2_2 = M2C_FIELD(temp_17, s32 *, 0);
    if (temp_2_2 == 0xA) {
        temp_16 = temp_17 + 4;
        M2C_FIELD(arg0, s32 *, 0) = temp_2_2;
        func_004C5498(arg0 + 4, temp_16, 0xF);
        M2C_FIELD(arg0, s16 *, 0x22) = 0;
        func_004C5498(arg0 + 0x24, temp_16, 0xF);
        M2C_FIELD(arg0, s16 *, 0x42) = 0;
        temp_4 = M2C_FIELD(arg0, s32 *, 0x44) & ~0x20;
        M2C_FIELD(arg0, s32 *, 0x44) = temp_4;
        temp_4_2 = (temp_4 & ~0x40) | (M2C_FIELD(temp_17, s32 *, 0x44) & 0x40);
        M2C_FIELD(arg0, s32 *, 0x44) = temp_4_2;
        temp_4_3 = (temp_4_2 & ~0x200) | (M2C_FIELD(temp_17, s32 *, 0x44) & 0x200);
        M2C_FIELD(arg0, s32 *, 0x44) = temp_4_3;
        temp_4_4 = (temp_4_3 & ~7) | (M2C_FIELD(temp_17, s32 *, 0x44) & 7);
        M2C_FIELD(arg0, s32 *, 0x44) = temp_4_4;
        temp_4_5 = (temp_4_4 & ~8) | (M2C_FIELD(temp_17, s32 *, 0x44) & 8);
        M2C_FIELD(arg0, s32 *, 0x44) = temp_4_5;
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((temp_4_5 & ~0x10) | (M2C_FIELD(temp_17, s32 *, 0x44) & 0x10));
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(temp_17, s32 *, 0x48);
        return 1;
    }
block_5:
    return 0;
}
