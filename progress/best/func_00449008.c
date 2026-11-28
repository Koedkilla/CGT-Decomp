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
s16 func_00296AA0();                    /* extern */
s32 func_00296B10();       /* extern */
s32 func_00296FE0();            /* extern */
M2C_UNK func_00298D68();                         /* extern */
void *func_0029A1C0();   /* extern */
s32 func_0029B1C0();                  /* extern */
s32 func_00448F90();                    /* extern */
M2C_UNK func_004C7848();              /* extern */
M2C_UNK func_004C9058(); /* extern */
extern s32 D_00569758;
extern M2C_UNK D_00612138;

s32 func_00449008(void *arg0) {
    M2C_UNK sp10;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 temp_7;
    s32 var_2;

    temp_16 = arg0 + 0xC;
    temp_7 = func_00448F90(temp_16, 0x14);
    if (D_00569758 == 0) {
        func_004C9058(&sp10, &D_00612138, temp_16, temp_7);
    } else {
        func_004C7848(&sp10, D_00569758);
    }
    if (func_0029B1C0(&sp10, func_00296AA0(0x70EE, 2)) == 0xFFFFFFFF) {
        if (func_0029A1C0(&sp10, 2, 3) != NULL) {
            goto block_11;
        }
        return 2;
    }
block_11:
    temp_16_2 = M2C_FIELD(arg0, s32 *, 0x4A8);
    if (temp_16_2 == -1) {
        temp_2 = func_00296B10(2, 1, 6);
        M2C_FIELD(arg0, s32 *, 0x4A8) = temp_2;
        if (temp_2 == temp_16_2) {
            return 1;
        }
    }
    var_2 = 0;
    if (func_00296FE0(M2C_FIELD(arg0, s32 *, 0x4A8), m2c_sp, 0x10) != 0) {
        func_00298D68(M2C_FIELD(arg0, s32 *, 0x4A8));
        var_2 = 3;
        M2C_FIELD(arg0, s32 *, 0x4A8) = -1;
    }
    return var_2;
}
