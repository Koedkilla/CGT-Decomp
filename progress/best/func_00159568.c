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
s32 func_00181698();                                /* extern */
s32 func_00181880();                                /* extern */
void *func_00317658();        /* extern */
M2C_UNK func_0032D270();             /* extern */
M2C_UNK func_0032FE28(); /* extern */
M2C_UNK func_004C4AB0();                /* extern */
extern s8 D_0055F920;
extern s32 D_0055F988;
extern void *D_0055F98C;
extern void *D_0055F9B0;
extern void *D_0055FA44;

void func_00159568(void *arg0, s32 arg1) {
    f32 var_f0;
    s32 var_16;
    void *temp_3;
    void *var_2;

    if ((func_00181698() == 1) && (D_0055FA44 != NULL)) {
        temp_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        M2C_FIELD(temp_3, M2C_UNK (**)(void *, void *, s32), 0x2C)(D_0055FA44 + M2C_FIELD(temp_3, s16 *, 0x28), m2c_sp, 0);
    }
    if (((func_00181698() != 1) || (func_00181880() != 0)) && (M2C_FIELD(arg0, s32 *, 0x70) == 0)) {
        var_16 = 1;
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(D_0055F98C, s32 *, 0x14) + arg1);
        var_2 = func_00317658(D_0055F9C0, D_0055F920, 1, &D_0055F920);
        if (var_2 != NULL) {
            var_f0 = M2C_FIELD(var_2, f32 *, 0x180);
loop_8:
            if (var_f0 <= 0.0f) {
                var_16 = 0;
            }
            var_2 = M2C_FIELD(var_2, void **, 0x14);
            if (var_2 != NULL) {
                var_f0 = M2C_FIELD(var_2, f32 *, 0x180);
                goto loop_8;
            }
        }
        if (var_16 == 1) {
            if (M2C_FIELD(D_0055F9B0, s32 *, 8) == 0) {
                func_004C4AB0(D_0055F988, 0x3ECCCCCD);
                func_0032D270(D_0055F9B0, 1);
                func_0032FE28(D_0055F9B0, arg1, 0xFF, 0xFF, 0xFF, 0x3F000000);
            }
        }
    }
}
