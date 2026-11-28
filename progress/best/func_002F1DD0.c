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
M2C_UNK func_002EAA20();                      /* extern */
M2C_UNK func_002F2E28();             /* extern */
M2C_UNK func_002F2E30();             /* extern */
M2C_UNK func_00311670();              /* extern */
M2C_UNK func_003661C0();                      /* extern */
M2C_UNK func_0040C3C8();                 /* extern */
M2C_UNK func_00417570();                     /* extern */
extern s32 D_0055F994;
extern void *D_0055F9CC;

void func_002F1DD0(void *arg0, s32 arg1) {
    s32 sp4;
    u8 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_4;
    void *temp_4_2;
    void *var_17;
    void *var_2;
    void *var_2_2;
    void *var_4;

    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    temp_4 = M2C_FIELD(arg0, void **, 0x1B8);
    var_17 = NULL;
    if (temp_4 != NULL) {
        var_17 = M2C_FIELD(temp_4, void **, 0);
    }
    if (var_17 != NULL) {
        temp_3 = M2C_FIELD(var_17, u8 *, 0x19);
        if (temp_3 != 0xFF) {
            func_00417570(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA8), s32 *, 0x28), temp_3);
        }
        temp_2 = M2C_FIELD(var_17, void **, 0x2C);
        if (temp_2 != NULL) {
            M2C_FIELD(temp_2, f32 *, 0x20) = (f32) (M2C_FIELD(temp_2, f32 *, 0x20) - M2C_FIELD(temp_2, f32 *, 0x24));
        }
        if (M2C_FIELD(var_17, s32 *, 0x1C) != -1) {
            temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *, s32), 0x17C)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x178), var_17 + 0x1C, m2c_sp, 0);
        }
        if (M2C_FIELD(var_17, s32 *, 0x20) != -1) {
            temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            sp4 = 1;
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, s32 *, M2C_UNK), 0x17C)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x178), var_17 + 0x20, &sp4, 1);
        }
        func_0040C3C8(D_0055F994, arg0);
        temp_2_4 = M2C_FIELD(arg0, void **, 0x1B8);
        if (temp_2_4 == NULL) {
            var_2 = NULL;
        } else {
            var_2 = M2C_FIELD(temp_2_4, void **, 4);
        }
        if (var_2 == NULL) {
            goto block_33;
        }
        if (arg1 != 0) {
block_33:
            M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 4);
            func_002EAA20(arg0);
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x170) != 0) {
                func_002F2E28(arg0, 0);
            }
            if (M2C_FIELD(arg0, s32 *, 0x174) != 0) {
                func_002F2E30(arg0, 0);
            }
            temp_4_2 = M2C_FIELD(arg0, void **, 0x1B8);
            var_2_2 = NULL;
            if (temp_4_2 != NULL) {
                var_2_2 = M2C_FIELD(temp_4_2, void **, 4);
            }
            if (!(M2C_FIELD(var_2_2, s32 *, 0x10) & 1)) {
                if (temp_4_2 == NULL) {
                    var_4 = NULL;
                } else {
                    var_4 = M2C_FIELD(temp_4_2, void **, 4);
                }
                func_00311670(var_4, arg0);
            }
        }
        func_003661C0(var_17);
    }
}
