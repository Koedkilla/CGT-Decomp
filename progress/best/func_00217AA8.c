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
M2C_UNK func_00101010();                 /* extern */
M2C_UNK func_0017DF50();              /* extern */
M2C_UNK func_0017FBF0();              /* extern */
s32 func_00181698();                                /* extern */
s32 func_001818B0();                                /* extern */
M2C_UNK func_00217890();                 /* extern */
M2C_UNK func_00217C68();                      /* extern */
M2C_UNK func_0022EA10();        /* extern */
extern s32 D_00552068;
extern void *D_0055239C;
extern s32 D_0055F928;
extern void *D_0055F9CC;

void func_00217AA8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_3;
    s32 temp_5;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_2_4;
    void *temp_2_5;
    void *temp_6;

    sp0 = arg1;
    temp_3 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
    if ((temp_3 != 0) && (temp_3 != 1)) {
        if (arg1 == 0) {
            temp_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2, s16 *, 0x110), arg0 + 0x7EC, D_0055F9CC);
            temp_2_2 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_2, s16 *, 0x110), arg0 + 0x7F0, D_0055F9CC);
            temp_2_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_3, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_3, s16 *, 0x110), arg0 + 0x7F4, D_0055F9CC);
            temp_2_4 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
            M2C_FIELD(temp_2_4, M2C_UNK (**)(void *, void *, void *), 0x114)(D_0055F9CC + M2C_FIELD(temp_2_4, s16 *, 0x110), arg0 + 0x7F8, D_0055F9CC);
        } else {
            func_00217C68(arg0);
        }
    } else {
        temp_6 = M2C_FIELD(arg0, void **, 0x800);
        if (temp_6 != NULL) {
            temp_2_5 = M2C_FIELD(temp_6, void **, 0x58);
            M2C_FIELD(temp_2_5, M2C_UNK (**)(void *, void *, void *), 0x24)(temp_6 + M2C_FIELD(temp_2_5, s16 *, 0x20), m2c_sp, temp_6);
        }
    }
    if (arg2 == 0) {
        if ((func_00181698() == 0) || (func_001818B0() == 0) || (D_0055F928 != 0)) {
            D_0055F928 = 0;
            goto block_12;
        }
    } else {
block_12:
        if ((M2C_FIELD(arg0, s32 *, 8) & 1) != sp0) {
            if (D_00552068 != 0) {
                func_00101010(D_00552068, arg0);
            }
            func_0022EA10(arg0, sp0, 0);
            temp_5 = M2C_FIELD(D_0055239C, s32 *, 0xB20);
            if (temp_5 == 1) {
                if (sp0 == temp_5) {
                    func_0017DF50(D_0055239C, arg0);
                } else {
                    func_0017FBF0(D_0055239C, arg0);
                }
            }
            func_00217890(arg0, sp0);
        }
    }
}
