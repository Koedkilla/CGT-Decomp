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
M2C_UNK func_004C8D88(); /* extern */
s32 func_004D52E0();                /* extern */
M2C_UNK func_00502C50();                            /* extern */
M2C_UNK func_00502E40(); /* extern */
M2C_UNK func_00504250();                         /* extern */
M2C_UNK func_00504358();                            /* extern */
extern M2C_UNK D_0057E2A8;
extern M2C_UNK D_0061EEF0;
extern M2C_UNK D_0061EF68;
extern M2C_UNK D_0061EFB0;
extern M2C_UNK D_0083F0C0;
extern M2C_UNK func_00502C10;

s32 func_005026F8(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_2;

    if (M2C_FIELD(&D_0083F0C0, s32 *, 0x34) != 0) {
        func_004C8D88(&D_0061EF68);
        return 0x80000000;
    }
    func_004C8D88(&D_0061EFB0, 1, 8, 1, arg2);
    M2C_FIELD(&D_0083F0C0, s32 *, 0x40) = (s32) ((arg0 >= 5) ? 4 : arg0);
    M2C_FIELD(&D_0083F0C0, s32 *, 0x44) = (s32) ((arg1 >= 5) ? 4 : arg1);
    M2C_FIELD(&D_0083F0C0, s64 *, 0x70) = 0x64;
    M2C_FIELD(&D_0083F0C0, s32 *, 0x78) = 0x1F4;
    M2C_FIELD(&D_0083F0C0, s32 *, 0x60) = 1;
    if (&D_0057E2A8 != NULL) {
        M2C_FIELD(&D_0083F0C0, s32 *, 0x84) = 0x4B;
        M2C_FIELD(&D_0083F0C0, M2C_UNK **, 0x7C) = &D_0057E2A8;
        func_00502E40(&D_0057E2A8, 0, 0x4A, &D_0057E2A8);
    }
    M2C_FIELD(&D_0083F0C0, s32 *, 0x38) = 0;
    M2C_FIELD(&D_0083F0C0, s32 *, 0x3C) = 0;
    temp_2 = func_004D52E0(m2c_sp, 1, 1);
    M2C_FIELD(&D_0083F0C0, s32 *, 0x2C) = temp_2;
    if (temp_2 == -1) {
        func_004C8D88(&D_0061EEF0);
loop_6:
        goto loop_6;
    }
    func_00504358();
    if (arg3 == NULL) {
        func_00502C50();
        M2C_FIELD(&D_0083F0C0, void **, 0x80) = (void *) (&func_00502C10 + 8);
    } else {
        M2C_FIELD(&D_0083F0C0, void **, 0x80) = arg3;
    }
    func_00504250(arg2);
    M2C_FIELD(&D_0083F0C0, s32 *, 0x34) = 1;
    return 0;
}
