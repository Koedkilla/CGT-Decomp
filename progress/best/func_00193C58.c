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
s32 func_00158BF0();                       /* extern */
s32 func_00159118();                       /* extern */
M2C_UNK func_00171EF8();          /* extern */
M2C_UNK func_00193CE0();                            /* extern */
M2C_UNK func_00366AE8();                     /* extern */
s32 func_00375448();                         /* extern */
M2C_UNK func_004C742C();           /* extern */
M2C_UNK func_004C9058(); /* extern */
s32 ovl_netgui_a_func_00150750();          /* extern */
M2C_UNK ovl_netgui_a_func_00171F90();               /* extern */
extern void *D_00551FD4;
extern M2C_UNK D_005F19C0;
extern M2C_UNK D_005F19C8;
extern M2C_UNK D_005F19E0;
extern M2C_UNK D_005F19E8;
extern M2C_UNK D_005F19F0;
extern M2C_UNK D_005F19F8;
extern M2C_UNK D_00627118;
extern M2C_UNK D_00627950;

void func_00193C58(void) {
    s32 sp200;
    s32 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    if ((D_00551FD4 != NULL) && (temp_2 = M2C_FIELD(D_00551FD4, void **, 0x3C), M2C_FIELD(temp_2, M2C_UNK (**)(void *, M2C_UNK, void *), 0x3C)(D_00551FD4 + M2C_FIELD(temp_2, s16 *, 0x38), 1, D_00551FD4), temp_2_2 = M2C_FIELD(D_00551FD4, void **, 0x3C), M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x1C)(D_00551FD4 + M2C_FIELD(temp_2_2, s16 *, 0x18), D_00551FD4), (D_00551FD4 != NULL))) {
        if (func_00375448(1) == 0) {
            func_004C9058(m2c_sp, &D_005F19C0, &D_005F19C8, &D_005F19E0, func_00159118(&D_00627950));
            func_00366AE8(1);
            if (ovl_netgui_a_func_00150750(&D_00627118) != 1) {
                func_004C742C(m2c_sp, &D_005F19F0);
            } else {
                func_004C742C(m2c_sp, &D_005F19E8);
            }
            func_004C742C(m2c_sp, &D_005F19F8);
            temp_5 = func_00158BF0(&D_00627950);
            sp200 = 1;
            func_00171EF8(m2c_sp, temp_5, &sp200);
            if (D_00551FD4 != NULL) {
                temp_2_3 = M2C_FIELD(D_00551FD4, void **, 0x3C);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK), 0x4C)(D_00551FD4 + M2C_FIELD(temp_2_3, s16 *, 0x48), D_00551FD4, 0, 0, 0x3F800000, 0x3F800000);
            }
            ovl_netgui_a_func_00171F90();
        } else {
            func_00193CE0();
        }
    }
}
