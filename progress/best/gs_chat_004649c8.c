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
M2C_UNK func_00460200();                    /* extern */
void *func_00461558(); /* extern */
M2C_UNK func_00461908();          /* extern */
M2C_UNK func_004C7374();    /* extern */
s32 func_004C76FC();                  /* extern */
extern M2C_UNK D_00614DF0;
extern M2C_UNK D_00614E30;
extern M2C_UNK D_00615328;
extern M2C_UNK D_00615340;

void func_004649C8(s32 arg0, void *arg1) {
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_2_2;
    void *temp_2;
    void *temp_3;
    void *temp_3_2;

    if (arg0 == 0) {
        func_003543E8(&D_00614DF0, 0x99B, &D_00614E30);
    }
    if (((M2C_FIELD(arg1, s32 *, 0x24) == 3) || (func_003543E8(&D_00614DF0, 0x9A1, &D_00615328), (M2C_FIELD(arg1, s32 *, 0x24) == 3))) && (temp_17 = M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 4), temp_17_2 = (func_004C76FC(temp_17, &D_00615340) == 0) ? 0 : temp_17, func_004C7374(m2c_sp, 0, 0x30), temp_2 = func_00461558(arg0, 4, m2c_sp, 1, temp_17_2, 0xF, temp_17_2, 3, temp_17_2, 3), (temp_2 != NULL))) {
        temp_2_2 = M2C_FIELD(temp_2, s32 *, 0);
        switch (temp_2_2) {                         /* irregular */
        case 1:
            sp30 = 1;
            sp34 = 0;
            sp38 = temp_17_2;
            if (M2C_FIELD(temp_2, s32 *, 0x10) == 0) {
                func_00460200(arg0, temp_17_2);
            }
            func_00461908(arg0, temp_2, &sp30);
            return;
        case 15:
            temp_3 = M2C_FIELD(temp_2, void **, 0x1C);
            sp40 = temp_17_2;
            sp44 = M2C_FIELD(temp_3, s32 *, 4);
            sp48 = M2C_FIELD(temp_3, s32 *, 8);
            sp4C = M2C_FIELD(temp_3, s32 *, 0xC);
            func_00461908(arg0, temp_2, &sp40);
            return;
        case 3:
            temp_3_2 = M2C_FIELD(temp_2, void **, 0x1C);
            sp50 = 1;
            sp54 = temp_17_2;
            sp58 = M2C_FIELD(temp_3_2, s32 *, 4);
            sp5C = M2C_FIELD(temp_3_2, s32 *, 8);
            sp60 = M2C_FIELD(temp_3_2, s32 *, 0xC);
            func_00461908(arg0, temp_2, &sp50);
            break;
        }
    }
}
