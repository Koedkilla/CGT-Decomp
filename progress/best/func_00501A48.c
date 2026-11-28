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
s32 func_00298AB8();             /* extern */
M2C_UNK func_002A06C0();  /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374(); /* extern */
M2C_UNK func_004C7E28(); /* extern */
extern M2C_UNK D_0061EBB8;

s32 func_00501A48(s32 arg0, void *arg1, void *arg2) {
    M2C_UNK sp38;
    M2C_UNK sp138;
    s16 sp238;
    s16 sp23A;
    M2C_UNK sp23C;
    M2C_UNK sp33C;
    M2C_UNK sp43C;
    M2C_UNK sp854;
    s16 var_2_2;
    s32 var_2;
    u32 temp_3;
    u32 temp_4;
    u8 temp_11;

    func_004C7374(m2c_sp, 0, 0xC6C);
    func_004C7E28(m2c_sp, arg1, 0x10);
    temp_11 = M2C_FIELD(arg2, u8 *, 0x7714);
    if (temp_11 != 0) {
        func_004C7E28(&sp38, arg2 + 0x7714, 0x100, M2C_FIELD(arg2, u8 *, 0x7B26), M2C_FIELD(arg2, u8 *, 0x7B27), M2C_FIELD(arg2, u8 *, 0x7B16), M2C_FIELD(arg2, u8 *, 0x7B28), temp_11);
    }
    if (M2C_FIELD(arg2, u8 *, 0x7814) != 0) {
        func_004C7E28(&sp138, arg2 + 0x7814, 0x100);
    }
    temp_4 = M2C_FIELD(arg2, u32 *, 0x8260);
    switch (temp_4) {                               /* switch 1; irregular */
    case 3:                                         /* switch 1 */
    case 1:                                         /* switch 1 */
        break;
    case 4:                                         /* switch 1 */
        /* fallthrough */
    case 2:                                         /* switch 1 */
        break;
    }
    if (M2C_FIELD(arg2, u8 *, 0x7914) != 0) {
        func_004C7E28(&sp23C, arg2 + 0x7914, 0x100);
    }
    if (M2C_FIELD(arg2, u8 *, 0x7A14) != 0) {
        func_004C7E28(&sp33C, arg2 + 0x7A14, 0x100);
    }
    temp_3 = M2C_FIELD(arg2, u32 *, 0x7E44);
    switch (temp_3) {                               /* switch 2; irregular */
    case 3:                                         /* switch 2 */
        sp23A = 0xC223;
        /* fallthrough */
    case 1:                                         /* switch 2 */
        var_2_2 = 0xC023;
block_30:
        sp238 = var_2_2;
        break;
    case 4:                                         /* switch 2 */
        sp23A = 0xC023;
        /* fallthrough */
    case 2:                                         /* switch 2 */
        var_2_2 = 0xC223;
        goto block_30;
    }
    func_002A06C0(&sp43C, arg2 + 0x7E48, 0x418);
    func_002A06C0(&sp854, arg2 + 0x8264, 0x418);
    var_2 = 0;
    if (func_00298AB8(arg0, (0x8C6C << 0x10) | 0x697A, m2c_sp) < 0) {
        func_002A0890(7, &D_0061EBB8);
        var_2 = -1;
    }
    return var_2;
}
