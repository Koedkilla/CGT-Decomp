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
M2C_UNK func_00159020();                   /* extern */
M2C_UNK func_0016D2E0();                            /* extern */
M2C_UNK func_0016DC00();                            /* extern */
s32 func_00181698();                                /* extern */
s32 func_00282FC0();                    /* extern */
M2C_UNK func_003E62B8();                 /* extern */
M2C_UNK func_003E62D8();                         /* extern */
M2C_UNK func_003E64D8();                /* extern */
M2C_UNK func_003E74D8();                /* extern */
M2C_UNK func_00428E08();                            /* extern */
M2C_UNK func_004C4BA0();                         /* extern */
extern void *D_00551FD4;
extern s32 D_0055F930;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern void *D_0055FA44;
extern s32 D_00567C28;
extern s32 D_00567C34;
extern M2C_UNK D_00627098;
extern M2C_UNK D_00627950;

void func_0016D378(void) {
    s32 sp4;
    s32 temp_3;
    s32 var_16;
    s32 var_5;
    void *temp_3_2;
    void *temp_7;

    D_00567C28 = 0;
    D_00567C34 = 0;
    if (D_00551FD4 != NULL) {
        temp_3 = M2C_FIELD(D_00551FD4, s32 *, 0);
        if ((temp_3 == 3) || (temp_3 == 0)) {
            temp_3_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *), 0x24)(D_00551FD4 + M2C_FIELD(temp_3_2, s16 *, 0x20), D_00551FD4);
            if (M2C_FIELD(&D_00627950, s32 *, 0x118) == 1) {
                func_004C4BA0(D_0055F988);
                func_004C4BA0(D_0055F98C);
                func_00428E08();
                func_00159020(&D_00627950);
            }
        } else {
            goto block_6;
        }
    } else {
block_6:
        func_003E62B8(D_0055F930, D_00551FD4);
        func_003E64D8(D_0055F930, 0);
        func_0016DC00();
        func_003E62D8(D_0055F930);
        func_003E74D8(D_0055F930, 1);
    }
    func_0016D2E0();
    if (func_00181698() == 1) {
        var_16 = 0;
        if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
            var_5 = 0;
            do {
                sp4 = func_00282FC0(0x18, var_5);
                temp_7 = M2C_FIELD(D_0055FA44, void **, 0x6C);
                var_16 += 1;
                M2C_FIELD(temp_7, M2C_UNK (**)(void *, void *, s32 *, void *, s32), 0x3C)(D_0055FA44 + M2C_FIELD(temp_7, s16 *, 0x38), m2c_sp, &sp4, temp_7, var_16);
                var_5 = var_16;
            } while (var_16 < (s32) M2C_FIELD(&D_00627098, u16 *, 0x10));
        }
    }
}
