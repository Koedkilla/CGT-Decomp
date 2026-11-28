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
s32 func_003D6880();                          /* extern */
M2C_UNK func_003D7740();     /* extern */
M2C_UNK func_003D7AD8();                          /* extern */
M2C_UNK func_003D7B80();                          /* extern */
M2C_UNK func_003D7BF8();                            /* extern */
M2C_UNK func_003D7C78();                            /* extern */
M2C_UNK func_00429548();                            /* extern */
s32 func_004C5418();                       /* extern */
M2C_UNK func_004C7374(); /* extern */
extern s32 D_00563ECC;
extern s32 D_00563ED0;
extern u8 D_00563ED4;
extern s32 D_00563ED8;
extern s32 D_00563EE8;
extern M2C_UNK D_00833DE8;

void func_003D6618(u32 arg0) {
    u32 sp0;
    s32 temp_2;

    sp0 = arg0;
    switch (arg0) {                                 /* irregular */
    case 0x10000:
        if (D_00563ECC > 0) {
            D_00563ECC -= 1;
        }
        break;
    case 0x20000:
        if (D_00563ECC < func_004C5418(&D_00833DE8)) {
            D_00563ECC += 1;
        }
        break;
    case 0x50000:
        D_00563ECC = 0;
        break;
    case 0x60000:
        D_00563ECC = func_004C5418(&D_00833DE8);
        break;
    case 0x70000:
        if (D_00563ED4 != 1) {
            D_00563ED4 = 1;
        } else {
            D_00563ED4 = 2;
        }
        break;
    case 0x80000:
        func_003D7C78();
        break;
    case 0x8:
        func_003D7BF8();
        break;
    case 0xD:
        if (D_00563ED0 != 0) {
            D_00563EE8 = 0;
            func_003D7740(D_00563ED0, &D_00833DE8, 0);
            D_00563ED4 = 1;
            D_00563ECC = -1;
            D_00563ED0 = 0;
            func_004C7374(&D_00833DE8, 0, 0x800);
            D_00563ED8 = 0;
            func_00429548();
        }
        break;
    default:
        temp_2 = func_003D6880(m2c_sp);
        if (temp_2 == 1) {
            if (D_00563ED4 == temp_2) {
                func_003D7AD8((s8) sp0);
            } else {
                func_003D7B80((s8) sp0);
            }
        }
        break;
    }
}
