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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0045D238(); /* extern */
M2C_UNK func_004610F0();          /* extern */
void *func_00461558(); /* extern */
M2C_UNK func_00461908();          /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C755C();                    /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00615360;

void func_00464F00(s32 arg0, void *arg1) {
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_18;
    s32 temp_19;
    s32 temp_20;
    s32 temp_21;
    s32 temp_2_3;
    void *temp_2;
    void *temp_2_2;

    if (((M2C_FIELD(arg1, s32 *, 0x24) == 8) || (func_003543E8(&D_00614DF0, 0xAA2, &D_00615360), (M2C_FIELD(arg1, s32 *, 0x24) == 8))) && (temp_2 = M2C_FIELD(arg1, void **, 0x20), temp_18 = M2C_FIELD(temp_2, s32 *, 0x14), temp_20 = M2C_FIELD(temp_2, s32 *, 8), temp_21 = M2C_FIELD(temp_2, s32 *, 0xC), temp_19 = M2C_FIELD(temp_2, s32 *, 4), func_004610F0(arg0, temp_18, temp_20, temp_21), func_004C7374(m2c_sp, 0, 0x24), temp_2_2 = func_00461558(arg0, 3, m2c_sp, 6, temp_18, temp_19, 0xA, temp_18, 0xB, temp_19), (temp_2_2 != NULL))) {
        temp_2_3 = M2C_FIELD(temp_2_2, s32 *, 0);
        switch (temp_2_3) {                         /* irregular */
        case 6:
            temp_16 = (func_004C755C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0x18), 0x40) == 0) ? 0 : 2;
            temp_16_2 = (func_004C755C(M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0x18), 0x2B) != 0) ? (temp_16 | 1) : temp_16;
            sp30 = 1;
            sp34 = temp_19;
            sp38 = temp_18;
            sp3C = temp_16_2;
            func_00461908(arg0, temp_2_2, &sp30);
            break;
        case 10:
            sp44 = temp_18;
            sp40 = 1;
            sp48 = temp_20;
            sp4C = temp_21;
            func_0045D238(arg0, 0x15, M2C_FIELD(temp_2_2, s32 *, 0x10), &sp40, M2C_FIELD(temp_2_2, s32 *, 0x18), M2C_FIELD(temp_2_2, s32 *, 0x20), 0, 0x10);
            M2C_FIELD(temp_2_2, s32 *, 0x10) = 0;
            break;
        case 11:
            if (M2C_FIELD(temp_2_2, s32 *, 0x10) != 0) {
                sp50 = 1;
                sp58 = temp_18;
                sp54 = M2C_FIELD(temp_2_2, s32 *, 8);
                sp5C = temp_20;
                sp60 = temp_21;
                func_0045D238(arg0, 0x16, M2C_FIELD(temp_2_2, s32 *, 0x10), &sp50, M2C_FIELD(temp_2_2, s32 *, 0x18), M2C_FIELD(temp_2_2, s32 *, 0x20), 0, 0x14);
            }
            break;
        }
    }
}
