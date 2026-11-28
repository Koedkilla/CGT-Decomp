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
s32 func_00152BC8();                              /* extern */
s32 func_00158678();                       /* extern */
M2C_UNK func_00248628(); /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_003BC650();           /* extern */
M2C_UNK func_004C5498();        /* extern */
M2C_UNK func_004C5658();                 /* extern */
M2C_UNK func_004C56B8();           /* extern */
extern s32 D_005520AC;
extern s32 D_00555F30;
extern M2C_UNK D_005F1688;
extern M2C_UNK D_00627950;
extern s32 D_006335A0;
extern M2C_UNK func_00190C30;

void func_00190020(void *arg0) {
    s32 temp_16;
    s32 temp_3;

    temp_16 = func_00152BC8(M2C_FIELD(arg0, u8 *, 0x480));
    if (func_00158678(&D_00627950) == 1) {
        func_004C5498(m2c_sp, func_00320F50(D_005520AC, 0x9083B631), 0x190);
    } else {
        func_004C5498(m2c_sp, func_00320F50(D_005520AC, 0x7204C787), 0x190);
    }
    if (temp_16 == 1) {
        func_004C56B8(m2c_sp, &D_005F1688);
        func_004C5658(m2c_sp, func_00320F50(D_005520AC, 0xBAB7D476));
    }
    func_00248628(D_00555F30, m2c_sp, 0x017E33D4, 0x1F3F3, &func_00190C30 + 8, 2, 0);
    func_003BC650(D_006335A0, D_00555F30, 4);
    temp_3 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = 0xE;
    M2C_FIELD(arg0, s32 *, 4) = temp_3;
}
