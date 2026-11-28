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
M2C_UNK func_003C1250();             /* extern */
s32 func_003C1AB0();        /* extern */
M2C_UNK func_003D7658();                /* extern */
M2C_UNK func_003D87C0();                 /* extern */
M2C_UNK func_003D8860();             /* extern */
M2C_UNK func_004AB0C0();               /* extern */
s32 func_004AB170();             /* extern */
extern void *D_0055FA44;
extern void *D_005627C8;
extern M2C_UNK D_00627098;
extern s32 D_006270A0;

void func_0027A230(void *arg0) {
    s32 sp4;
    s32 sp8;
    M2C_UNK var_16;
    M2C_UNK var_18;
    s32 temp_2;
    s32 var_17;
    s32 var_21;
    void *temp_3;

    var_16 = 0;
    var_17 = 0;
    var_18 = 0;
    var_21 = 0;
    if (M2C_FIELD(D_005627C8, s32 *, 0xB8) != 0) {
        var_17 = M2C_FIELD(D_0055FA44, u8 *, 0x68) & 1;
        if (var_17 == 1) {
            if (func_004AB170(D_0055FA44, m2c_sp, M2C_FIELD(&D_00627098, s32 *, 8)) != var_17) {
                sp4 = M2C_FIELD(&D_00627098, s32 *, 8);
                var_16 = 2;
                func_004AB0C0(D_0055FA44, &sp4);
            } else {
                var_16 = 3;
            }
        }
    }
    if (var_17 == 0) {
        var_21 = 0;
        var_16 = 1;
        func_003C1250(arg0, 1);
    } else {
        temp_3 = M2C_FIELD(D_0055FA44, void **, 0x6C);
        sp8 = D_006270A0;
        temp_2 = M2C_FIELD(temp_3, s32 (**)(void *, s32 *, void *), 0x5C)(D_0055FA44 + M2C_FIELD(temp_3, s16 *, 0x58), &sp8, D_0055FA44);
        switch (temp_2) {                           /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            var_21 = 0;
            break;
        case 2:                                     /* switch 1 */
            var_21 = 1;
            break;
        case 1:                                     /* switch 1 */
            var_21 = 2;
            break;
        }
        if (M2C_FIELD(arg0, u8 *, 0x3C) != 2) {
            func_003C1250(arg0, 0);
        }
    }
    func_003D8860(arg0, var_16);
    func_003D87C0(arg0, var_21);
    switch (var_21) {                               /* switch 2; irregular */
    case 2:                                         /* switch 2 */
        var_18 = 0x56A47AC6;
        break;
    case 0:                                         /* switch 2 */
        var_18 = 0xF3F32C56;
        break;
    case 1:                                         /* switch 2 */
        var_18 = 0x5F3F0E85;
        break;
    }
    func_003D7658(func_003C1AB0(arg0 + 0x40, 0x8643E38C, 0), var_18);
}
