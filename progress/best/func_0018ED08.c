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

s32 func_001529D0();                                /* extern */
M2C_UNK func_0018EE4C();                         /* extern */
M2C_UNK func_00248628(); /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_003BC678();    /* extern */
s32 func_003CF9F0();                    /* extern */
M2C_UNK func_004C5D58();         /* extern */
extern s32 D_005520AC;
extern s32 D_00555F30;
extern M2C_UNK D_0062C030;
extern void *D_006335A0;
extern M2C_UNK func_00190600;
extern M2C_UNK func_00191C40;

void func_0018ED08(void *arg0, s32 arg1) {
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_3;
    s32 temp_3_2;
    s32 temp_4;

    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_3 == 0x1D) || (temp_3 == 0x1F)) {
        temp_18 = func_00320F50(D_005520AC, 0x5FAB6C92);
        func_004C5D58(&D_0062C030, temp_18, func_001529D0() + 1);
    } else {
        temp_18_2 = func_00320F50(D_005520AC, 0x7947444F);
        func_004C5D58(&D_0062C030, temp_18_2, func_001529D0() + 1);
    }
    if (arg1 != 1) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x224);
        if (temp_4 == 1) {
            if ((((M2C_FIELD(arg0, s32 *, 8) ^ 2) != 0) ? 0 : temp_4) == temp_4) {
                M2C_FIELD(arg0, s32 *, 0x48C) = func_003CF9F0(M2C_FIELD(D_006335A0, s32 *, 0x28), 0x37BDD2FF);
                goto block_11;
            }
            func_0018EE4C(temp_4);
            return;
        }
block_11:
        func_00248628(D_00555F30, &D_0062C030, 0x128A8, 0, &func_00191C40, 1, 0);
        /* Duplicate return node #12. Try simplifying control flow for better match */
        func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0x2C;
        M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
        return;
    }
    func_00248628(D_00555F30, &D_0062C030, 0x9D83F410, 0x43191BEA, &func_00190600, 1, func_001529D0());
    func_003BC678(D_006335A0, 0xA77CB5FD, 4);
    temp_3_2 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = 0x2C;
    M2C_FIELD(arg0, s32 *, 4) = temp_3_2;
}
