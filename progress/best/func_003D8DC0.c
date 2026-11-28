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

s32 func_00379068();                             /* extern */
s32 func_00379108();                             /* extern */
s32 func_003EAC40();                          /* extern */
M2C_UNK func_003F6D70();                      /* extern */
s32 func_003F6DF8(); /* extern */
s32 func_004C6338();                             /* extern */
s32 func_004C76FC();                  /* extern */
M2C_UNK func_004C7848();                 /* extern */
extern s32 D_0056240C;
extern M2C_UNK D_00563EF0;
extern M2C_UNK D_00563F00;

s32 func_003D8DC0(void *arg0, s32 arg1) {
    s32 temp_2;

    func_003F6D70();
    if (((u8) M2C_FIELD(arg0, u8 *, 0x140) >> 1) & 1) {
        if (D_0056240C & 0xA) {
            if ((func_004C76FC(arg1, &D_00563EF0) == 0) || (func_004C76FC(arg1, &D_00563F00) == 0)) {
                func_003F6DF8(arg0, arg1, 0x1000, 0, 0, 0);
                func_003F6D70(arg0);
            }
        }
        if (func_004C76FC(arg1, &D_00563EF0) == 0) {
            if ((func_003EAC40() ^ 1) == 0) {
                goto block_9;
            }
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 0;
        }
block_9:
        if (((func_004C76FC(arg1, &D_00563F00) != 0) || ((func_003EAC40(arg0) ^ 1) != 0)) && (func_003F6DF8(arg0, arg1, 0x1000, 0, 0, 0) != 0)) {
            func_004C7848(arg0 + 0xD8, func_00379108(arg1));
            temp_2 = func_00379068(arg1);
            func_004C7848(arg0 + 0x74, temp_2);
            M2C_FIELD(arg0, s32 *, 0x13C) = func_004C6338(temp_2);
            M2C_FIELD(arg0, s32 *, 0x70) = 1;
            return 1;
        }
        goto block_13;
    }
block_13:
    return 0;
}
