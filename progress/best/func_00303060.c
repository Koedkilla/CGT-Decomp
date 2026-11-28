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
s32 func_00347AE8();                             /* extern */
M2C_UNK func_00378778();                  /* extern */
M2C_UNK func_003787D0();     /* extern */
s32 func_00403D28();         /* extern */
M2C_UNK func_00427FB8();         /* extern */
s32 func_004CC268();            /* extern */
extern s32 D_0056167C;
extern M2C_UNK D_006015F8;
extern M2C_UNK D_00601608;
extern M2C_UNK D_006016B8;
extern M2C_UNK D_006016C0;
extern M2C_UNK D_007A63A0;

s32 func_00303060(void *arg0, s32 arg1) {
    M2C_UNK sp40;
    M2C_UNK spC0;
    M2C_UNK sp140;
    f32 sp1C0;
    M2C_UNK *temp_4;
    M2C_UNK *temp_4_2;
    s32 var_18;

    func_003787D0(arg1, m2c_sp, 0x40);
    var_18 = 1;
    func_00378778(arg1, &sp1C0);
    func_003787D0(arg1, m2c_sp, 0x40);
    if (func_004CC268(m2c_sp, &D_006016B8) == 0) {
        func_003787D0(arg1, &sp140, 0x80);
        temp_4 = M2C_FIELD(arg0, M2C_UNK **, 0x220);
        var_18 = 0;
        if (temp_4 != NULL) {
            func_004CC268(temp_4, &sp140);
        }
        func_003787D0(arg1, m2c_sp, 0x40);
    } else if (func_004CC268(m2c_sp, &D_006016C0) == 0) {
        func_003787D0(arg1, &sp140, 0x80);
        temp_4_2 = M2C_FIELD(arg0, M2C_UNK **, 0x220);
        var_18 = 0;
        if (temp_4_2 != NULL) {
            var_18 = func_004CC268(temp_4_2, &sp140) == 0;
        }
        func_003787D0(arg1, m2c_sp, 0x40);
    }
    if (func_004CC268(m2c_sp, &D_006015F8) == 0) {
        func_003787D0(arg1, &sp40, 0x80);
        if (var_18 != 0) {
            func_00427FB8(&D_007A63A0, func_00403D28(func_00347AE8(D_0056167C), &sp40, 1), sp1C0);
        }
    } else if (func_004CC268(m2c_sp, &D_00601608) == 0) {
        func_003787D0(arg1, &spC0, 0x80);
    }
    return 1;
}
