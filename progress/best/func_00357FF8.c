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
M2C_UNK func_00357430();              /* extern */
M2C_UNK func_003578A8();                 /* extern */
M2C_UNK func_00376AA8();                         /* extern */
s32 func_00376AF0();     /* extern */
s32 func_003796D8();                    /* extern */
M2C_UNK func_004C742C();                /* extern */
extern M2C_UNK D_00605000;

void func_00357FF8(s32 arg0, s32 arg1) {
    s8 sp0;
    s8 sp100;
    s8 sp101;
    s32 temp_2;

    func_00357430(&D_00605000, arg1);
    temp_2 = func_003796D8(arg1, 2);
    if (temp_2 != 0) {
        sp0 = 0;
        sp101 = 0;
        sp100 = 0;
loop_14:
        if (func_00376AF0(temp_2, &sp100, 1, 1) == 1) {
            switch (sp100) {                        /* irregular */
            default:
                func_004C742C(m2c_sp, &sp100);
                /* fallthrough */
            case 0:
            case 9:
                /* fallthrough */
            case 13:
                if (sp100 == 0xA) {
                case 10:
                    if ((sp0 != 0x23) && (sp0 != 0)) {
                        func_003578A8(arg0, m2c_sp);
                    }
                    sp0 = 0;
                }
                break;
            }
            goto loop_14;
        }
        func_00376AA8(temp_2);
    }
}
