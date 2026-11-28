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
M2C_UNK func_00379180();           /* extern */
void *func_00403C18();                  /* extern */
M2C_UNK func_00404E88();    /* extern */
s32 func_004BD7E0();                /* extern */
M2C_UNK func_004C7848();                /* extern */
void *func_0054D388();                  /* extern */
M2C_UNK func_0054D510();                 /* extern */
extern s32 D_00567550;
extern M2C_UNK D_0060BA90;

void *func_00403D28(void *arg0, s8 *arg1, s32 arg2) {
    s32 temp_18;
    s32 temp_7;
    void *temp_16;
    void *temp_2;
    void *temp_2_2;

    if (*arg1 == 0) {
        return NULL;
    }
    temp_2 = func_00403C18(arg0, arg1);
    if (temp_2 != NULL) {
        if (D_00567550 == 0) {
            return temp_2;
        }
        M2C_FIELD(temp_2, s32 *, 0x4C) = (s32) (M2C_FIELD(temp_2, s32 *, 0x4C) | 0x10);
        return temp_2;
    }
    temp_2_2 = func_0054D388(func_004BD7E0(0xC, 0x16), 1);
    func_0054D510(temp_2_2, M2C_FIELD(arg0, s32 *, 0x1B0));
    temp_16 = M2C_FIELD(temp_2_2, void **, 8);
    func_004C7848(m2c_sp, arg1);
    func_00379180(m2c_sp, &D_0060BA90);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x1B4);
    temp_18 = (D_00567550 != 0) ? (arg2 | 0x10) : arg2;
    func_00404E88(temp_16, m2c_sp, (temp_7 != 0) ? (temp_18 | 0x8800) : (temp_18 | 0x8000), temp_7);
    M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1A8) + 1);
    return temp_16;
}
