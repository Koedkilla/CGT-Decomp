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
s32 func_004D50E0(); /* extern */
M2C_UNK func_004D5170();                /* extern */
s32 func_004D51D0();                                /* extern */
s32 func_004D52E0();                       /* extern */
M2C_UNK func_004D52F0();                         /* extern */
M2C_UNK func_004D6210();              /* extern */
extern s32 D_0057BF88;
extern M2C_UNK D_006196C8;
extern M2C_UNK D_0062B2F0;
extern M2C_UNK D_007F42C0;
extern s32 D_007F46C0;
extern M2C_UNK D_007F46C8;
extern M2C_UNK func_004D5EE0;

s32 func_004D5FB8(void) {
    M2C_UNK sp30;
    s32 sp34;
    s32 sp38;
    M2C_UNK *sp44;
    s32 temp_2;
    s32 temp_2_2;

    if (D_0057BF88 <= 0) {
        sp34 = 0xFF;
        sp38 = 0;
        sp44 = &D_006196C8;
        temp_2 = func_004D52E0(&sp30);
        D_007F46C0 = temp_2;
        if (temp_2 >= 0) {
            temp_2_2 = func_004D50E0(m2c_sp, &D_0062B2F0, 0x400, &func_004D5EE0, &D_007F42C0, 0x400, &D_0062B2F0, 0, &D_006196C8);
            D_0057BF88 = temp_2_2;
            if (temp_2_2 < 0) {
                func_004D52F0(D_007F46C0);
                goto block_4;
            }
            M2C_FIELD(&D_007F46C8, s32 *, 0) = 0;
            M2C_FIELD(&D_007F46C8, s32 *, 4) = 0;
            func_004D6210(temp_2_2, &D_007F46C8);
            func_004D5170(func_004D51D0(), 1);
            return D_0057BF88;
        }
    }
block_4:
    return -1;
}
