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
M2C_UNK func_0022EA30();                 /* extern */
M2C_UNK func_00311558();             /* extern */
M2C_UNK func_004BD8B8();                         /* extern */
extern void *D_0055F9CC;
extern M2C_UNK D_005D6E30;

void func_00217740(void *arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_3_2;
    void *var_4;

    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &D_005D6E30;
    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    if ((temp_3 != 0) && (temp_3 != 1)) {
        temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x7EC, D_0055F9CC);
        temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x110), arg0 + 0x7F0, D_0055F9CC);
        temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x110), arg0 + 0x7F4, D_0055F9CC);
        temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
        M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0x110), arg0 + 0x7F8, D_0055F9CC);
    } else {
        temp_2_5 = M2C_FIELD(arg0, void **, 0x800);
        if (temp_2_5 != NULL) {
            temp_3_2 = M2C_FIELD(temp_2_5, void **, 0x58);
            M2C_FIELD(temp_3_2, M2C_UNK (**)(void *, void *, s32), 0x24)(temp_2_5 + M2C_FIELD(temp_3_2, s16 *, 0x20), m2c_sp, 0);
        }
    }
    var_4 = arg0 + 0xB80;
    if (M2C_FIELD(arg0, void **, 0x20) != NULL) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x7D8);
        if (temp_4 != 0) {
            func_004BD8B8(temp_4);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 0x7DC);
        if (temp_4_2 != 0) {
            func_004BD8B8(temp_4_2);
            M2C_FIELD(arg0, s32 *, 0x7DC) = 0;
        }
        var_4 = arg0 + 0xB80;
    }
    func_00311558(var_4, 2);
    func_0022EA30(arg0, arg1);
}
