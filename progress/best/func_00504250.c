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
M2C_UNK func_004C8D88();                   /* extern */
s32 func_004D50E0();                       /* extern */
s32 func_004D5170();                        /* extern */
s32 func_004D51D0();                                /* extern */
s32 func_004D52E0(); /* extern */
M2C_UNK func_004D6210();                /* extern */
extern M2C_UNK D_0061F0E0;
extern M2C_UNK D_0062B2F0;
extern M2C_UNK D_00821340;
extern M2C_UNK D_00821660;
extern M2C_UNK D_0083F0C0;
extern M2C_UNK func_00503E10;

void func_00504250(s32 arg0) {
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;

    temp_18 = func_004D51D0();
    M2C_FIELD(&D_00821340, M2C_UNK **, 0x10) = &D_0062B2F0;
    M2C_FIELD(&D_00821340, M2C_UNK **, 4) = &func_00503E10;
    M2C_FIELD(&D_00821340, s32 *, 0x14) = arg0;
    M2C_FIELD(&D_00821340, s32 *, 0xC) = 0x1800;
    M2C_FIELD(&D_00821340, M2C_UNK **, 8) = &D_00821660;
    temp_2 = func_004D52E0(m2c_sp, &func_00503E10, &D_00821660, 0x1800, 1, 1, 0);
    M2C_FIELD(&D_0083F0C0, s32 *, 0x28) = temp_2;
    if (temp_2 == -1) {
        func_004C8D88(&D_0061F0E0);
loop_2:
        goto loop_2;
    }
    temp_2_2 = func_004D50E0(&D_00821340);
    M2C_FIELD(&D_0083F0C0, s32 *, 0x30) = temp_2_2;
    if (temp_2_2 > 0) {
        func_004D6210(temp_2_2, 0);
    }
    func_004D5170(temp_18, func_004D5170(temp_18, 0x1E));
}
