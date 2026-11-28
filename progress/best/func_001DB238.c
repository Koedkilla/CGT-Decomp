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
M2C_UNK func_0014DF18();       /* extern */
M2C_UNK func_00164FA8();                      /* extern */
M2C_UNK func_0022ED68();        /* extern */
M2C_UNK func_002329D0();                      /* extern */
M2C_UNK func_00304500(); /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_00552E58;
extern s8 D_0055F920;
extern s32 D_0055F99C;
extern void *D_0055F9CC;
extern M2C_UNK func_00126618;

void func_001DB238(void *arg0, f32 fparg0) {
    s128 sp60;
    s32 sp70;
    s32 sp74;
    f32 sp78;
    void *sp7C;
    s32 sp80;
    s128 sp90;
    f32 temp_f21;
    f32 var_f20;
    s32 temp_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_5;
    void *var_3;
    void *var_3_2;

    var_f20 = fparg0;
    if (var_f20 > 1000.0f) {
        var_f20 = 1000.0f;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x2C);
    temp_f21 = var_f20 * 0.001f;
    if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
        sp90 = M2C_FIELD(temp_4, s128 *, 0x110);
    } else {
        func_00548A68(temp_4, &sp90);
    }
    if (var_f20 > 100.0f) {
        if (M2C_FIELD(arg0, u8 *, 0x11) == D_0055F920) {
            sp80 = 1;
            sp74 = 0x3E8;
            sp78 = 1000.0f;
            sp60 = sp90;
            sp7C = arg0;
            sp70 = 0;
            func_0022ED68(arg0, &sp60, sp90);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x480);
        if (temp_4_2 != 0) {
            func_0014DF18(temp_4_2, 8, 0x3F800000);
            if (M2C_FIELD(arg0, f32 *, 0x180) > 0.0f) {
                temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0xE8), D_00552E58, 0xB, &sp90, 0, -1, 0, temp_f21 * 500.0f, 0x3F800000);
            } else {
                temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, s32, M2C_UNK, s128 *, M2C_UNK, M2C_UNK, M2C_UNK, f32, M2C_UNK), 0xEC)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0xE8), D_00552E58, 0x2F8, &sp90, 0, -1, 0, temp_f21 * 500.0f, 0x3F800000);
            }
        }
        func_002329D0(arg0);
        temp_5 = M2C_FIELD(arg0, void **, 0x2C);
        if (temp_5 != NULL) {
            var_3 = temp_5;
            if (M2C_FIELD(var_3, s32 *, 0x1C0) != 0) {
                do {
                    var_3 = M2C_FIELD(var_3, void **, 0x1C0);
                } while (M2C_FIELD(var_3, s32 *, 0x1C0) != 0);
            }
            var_3_2 = (M2C_FIELD(var_3, s32 *, 0x1A0) == 0) ? NULL : var_3;
        } else {
            var_3_2 = NULL;
        }
        func_00304500(D_0055F99C, m2c_sp, &D_0055F99C, &func_00126618, var_3_2);
    }
    func_00164FA8(arg0);
}
