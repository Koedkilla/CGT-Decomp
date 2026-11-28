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

M2C_UNK func_001529C0();                     /* extern */
s32 func_001529E0();                         /* extern */
M2C_UNK func_00190678();                            /* extern */
s32 func_003CF9F0();                    /* extern */
s32 func_003EAC40();                                /* extern */
extern M2C_UNK D_0062B940;
extern void *D_006335A0;

void func_00190600(s32 arg0, s32 arg1) {
    M2C_UNK var_5;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;
    s32 var_2;

    if (arg0 == 2) {
        if (arg1 != 1) {
            if ((arg1 == 0) && (func_001529E0(1) == 0)) {
                goto block_5;
            }
            func_00190678();
            return;
        }
block_5:
        temp_3 = M2C_FIELD(&D_0062B940, s32 *, 0);
        switch (M2C_FIELD(&D_0062B940, s32 *, 8)) { /* irregular */
        case 1:
            var_2 = 8;
block_10:
            M2C_FIELD(&D_0062B940, s32 *, 0) = var_2;
            M2C_FIELD(&D_0062B940, s32 *, 4) = temp_3;
            break;
        case 2:
            var_2 = 0x10;
            goto block_10;
        }
    } else {
        func_001529C0(0);
        M2C_FIELD(&D_0062B940, s32 *, 8) = 2;
        M2C_FIELD(&D_0062B940, s32 *, 0x484) = 0;
        M2C_FIELD(&D_0062B940, s32 *, 0x488) = 0;
        if (func_003EAC40() == 1) {
            var_5 = 0x37BDD2FF;
        } else {
            var_5 = 0xDC2FDC5C;
        }
        temp_4 = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), var_5);
        temp_3_2 = M2C_FIELD(&D_0062B940, s32 *, 0);
        M2C_FIELD(&D_0062B940, s32 *, 0) = 0x1B;
        M2C_FIELD(&D_0062B940, s32 *, 0x48C) = temp_4;
        M2C_FIELD(&D_0062B940, s32 *, 4) = temp_3_2;
    }
}
