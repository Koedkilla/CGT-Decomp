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
M2C_UNK func_0011C048();                      /* extern */
M2C_UNK func_00164DA8();                 /* extern */
M2C_UNK func_00178D80(); /* extern */
s32 func_00181698();                                /* extern */
s32 func_00181880();                         /* extern */
s32 func_001818B0();                                /* extern */
s32 func_001D8E78();                  /* extern */
M2C_UNK func_001F0360(); /* extern */
M2C_UNK func_001F8C98();                      /* extern */
M2C_UNK func_001FC698();                      /* extern */
M2C_UNK func_0022C6C0();             /* extern */
M2C_UNK func_0022F328();                      /* extern */
s32 func_00372628();                             /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819C0();                /* extern */
M2C_UNK func_004819D8();                /* extern */
extern void *D_00551AC8;
extern void *D_0055F988;
extern void *D_005627C8;

void func_001D9E90(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_5;
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_2;
    s32 var_3;
    s32 var_4;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;

    temp_2 = func_00181698();
    if (temp_2 != 1) {
        goto block_16;
    }
    if (func_001818B0() != temp_2) {
        goto block_16;
    }
    if (arg3 != 0) {
        goto block_16;
    }
    temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (temp_4 == 0) {
        goto block_16;
    }
    if (func_00372628(temp_4) != temp_2) {
block_16:
        if (!((M2C_FIELD(arg1, s32 *, 8) >> 0xC) & 1)) {
            temp_2_2 = M2C_FIELD(arg1, void **, 0x8F0);
            if (temp_2_2 == NULL) {
                var_2 = 0;
            } else {
                var_2 = ((u64) M2C_FIELD(temp_2_2, u64 *, 0x60) >> 1) & 0xFFFF & 1;
            }
            if (var_2 != 0) {
                func_001FC698(arg1);
            }
            if ((arg2 == 1) && (M2C_FIELD(arg1, s32 *, 0x440) != arg2)) {
                if (func_001D8E78(arg0, arg1) != 0) {
                    temp_16 = M2C_FIELD(arg0, s32 *, 0x1060);
                    func_004819C0(temp_16, 0x3E4CCCCD);
                    func_004819D8(temp_16, 0x3E4CCCCD);
                    if (func_004813B0(temp_16, 0x61) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                    }
                }
                func_001F0360(arg0, 9, 0xA, arg1, 0x889, 0x622, 0);
            }
            func_0011C048(arg1);
            temp_3 = M2C_FIELD(arg1, s32 *, 0x440);
            if ((temp_3 == 2) || (temp_3 == 3)) {
                func_0022C6C0(arg1, 1);
                temp_2_3 = M2C_FIELD(arg1, void **, 0x4C);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg1 + M2C_FIELD(temp_2_3, s16 *, 0x158), 6);
            }
            func_0022F328(arg1);
            func_001F8C98(arg1);
            temp_4_2 = M2C_FIELD(arg1, s32 *, 0x8A4);
            if (temp_4_2 != 0) {
                func_00164DA8(temp_4_2, arg1);
                if (M2C_FIELD(arg1, s32 *, 0x8A4) != 0) {
                    M2C_FIELD(arg1, s32 *, 0xA00) = (s32) M2C_FIELD(D_0055F988, s32 *, 0x14);
                }
            }
            M2C_FIELD(arg1, s32 *, 0x8A4) = 0;
            func_0022C6C0(arg1, 1);
            temp_2_4 = M2C_FIELD(arg1, void **, 0x4C);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, M2C_UNK), 0x15C)(arg1 + M2C_FIELD(temp_2_4, s16 *, 0x158), 6);
            M2C_FIELD(arg1, s64 *, 0x770) = (s64) (M2C_FIELD(arg1, s64 *, 0x770) & ((((0xBFFFFFFF << 0x10) | 0xFFFF) * 2) | 1));
            if (temp_2 == 1) {
                temp_2_5 = func_00181880(1);
                if (temp_2_5 == temp_2) {
                    var_4 = 0xFFFFFFFF;
                    if (arg1 != NULL) {
                        var_4 = M2C_FIELD(arg1, s32 *, 4);
                    }
                    func_00178D80(3, m2c_sp, 1, 0, 0x1A, var_4, 0xFFFFFFFF, temp_2_5);
                }
            }
            var_3 = -1;
            if (D_00551AC8 != NULL) {
                if (arg1 != NULL) {
                    var_3 = M2C_FIELD(arg1, s32 *, 4);
                }
                M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, void *, s32, s32), 0xC)(0xB0, m2c_sp, D_00551AC8, var_3, 0);
            }
        }
    } else {
        func_00178D80(3, m2c_sp, 1, 0, 0x1C, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 4), temp_2);
    }
}
