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
M2C_UNK func_00195068();                     /* extern */
M2C_UNK func_001AB040(); /* extern */
M2C_UNK func_002E10D8();            /* extern */
M2C_UNK func_002E10E0();            /* extern */
M2C_UNK func_002E10E8();            /* extern */
M2C_UNK func_003199E0(); /* extern */
M2C_UNK func_00323DA0();                    /* extern */
M2C_UNK func_004C4B68();                /* extern */
extern void *D_00551AC8;
extern s32 D_0055F988;
extern s32 D_0055F98C;
extern s32 D_0055FA04;
extern M2C_UNK func_00199AC0;
extern M2C_UNK func_00199BB8;
extern M2C_UNK func_00199EC0;
extern M2C_UNK func_001AC8F8;
extern M2C_UNK func_001ACA48;

void func_0011D000(s32 *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_17;
    s32 var_2;

    temp_17 = *arg0;
    if (temp_17 & 1) {
        func_001AB040(0, 0, 0, 0);
    }
    temp_16 = temp_17 & 4;
    if (temp_16 != 0) {
        if (temp_17 & 0x10) {
            func_00195068(0);
            func_002E10D8(arg0, &func_001ACA48);
        } else {
            func_00195068(0);
            func_002E10D8(arg0, &func_00199BB8);
        }
    }
    if (temp_17 & 2) {
        func_002E10E8(arg0, &func_00199AC0);
    }
    var_2 = temp_17 & 0x20;
    if (temp_16 == 0) {
        func_002E10E0(arg0, &func_00199EC0);
        if (temp_17 & 0x10) {
            func_004C4B68(D_0055F988, 0);
            func_00323DA0(D_0055FA04, D_0055F98C);
        } else {
            func_004C4B68(D_0055F988, 1);
            func_00323DA0(D_0055FA04, D_0055F988);
        }
        var_2 = temp_17 & 0x20;
    }
    if (var_2 != 0) {
        func_003199E0(D_0055F9C0, -1, &func_001AC8F8, 1);
    }
    if (D_00551AC8 != NULL) {
        M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *, s32 *, s32), 0xC)(0x27, m2c_sp, arg0, arg1);
    }
}
