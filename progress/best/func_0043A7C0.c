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
s32 *func_002C6BD0();                         /* extern */
s32 func_0043A688();                          /* extern */
s32 func_00453158();             /* extern */
M2C_UNK func_00453630();    /* extern */
s32 func_00453740();                   /* extern */
s8 *func_004CC480();                  /* extern */
extern M2C_UNK D_00610688;

void func_0043A7C0(void *arg0) {
    s32 sp400;
    s32 temp_17;
    s32 temp_2;
    s8 *temp_2_2;

    sp400 = 0x400;
    temp_2 = func_00453740(m2c_sp, &sp400);
    switch (temp_2) {                               /* irregular */
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x7C) != M2C_FIELD(arg0, s32 *, 0x78)) {
            if ((temp_2 != 0) || (func_00453158(arg0 + 0x6C, m2c_sp, sp400) != 0)) {
            default:
                temp_2_2 = func_004CC480(M2C_FIELD(arg0, s32 *, 0x70), &D_00610688);
                if (temp_2_2 != NULL) {
                    *temp_2_2 = 0;
                    temp_17 = temp_2_2 - M2C_FIELD(arg0, s32 *, 0x70);
                    if (func_0043A688(arg0) != 0) {
                        M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (temp_17 + 2);
                        M2C_FIELD(arg0, s32 *, 0x10) = 6;
                        func_00453630(arg0, 0, 0);
                        return;
                    }
                } else if (temp_2 == 2) {
                    M2C_FIELD(arg0, s32 *, 0xC0) = 1;
                    M2C_FIELD(arg0, s32 *, 0x34) = 7;
                    M2C_FIELD(arg0, s32 *, 0x48) = (s32) *func_002C6BD0(arg0);
                }
            }
        } else {
        case 3:
            return;
        }
        break;
    }
}
