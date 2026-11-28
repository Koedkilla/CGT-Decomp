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
M2C_UNK func_00395B10(); /* extern */
M2C_UNK func_00395CC8();                      /* extern */
M2C_UNK func_004C7374(); /* extern */
extern s32 D_0062342C;
extern M2C_UNK D_00631760;
extern M2C_UNK func_0022F908;
extern M2C_UNK func_0022FBB8;
extern M2C_UNK func_0022FDF0;
extern M2C_UNK func_00230180;
extern M2C_UNK func_002302F0;
extern M2C_UNK func_00230B18;
extern M2C_UNK func_00231410;
extern M2C_UNK func_00231560;
extern M2C_UNK func_00232398;
extern M2C_UNK func_002323D8;
extern M2C_UNK func_00232450;

void func_00232210(void) {
    void *temp_7;

    func_004C7374(&D_00631760, 0, 0x30);
    M2C_FIELD(&D_00631760, s32 *, 0) = 7;
    temp_7 = &func_0022FDF0 + 8;
    M2C_FIELD(&D_00631760, s32 *, 4) = 0x400;
    func_00395B10(&func_002302F0, &func_0022FBB8, &func_00230B18, temp_7, &func_00230180, &func_00231410, &func_00232398, &func_002323D8, temp_7, &func_00230180, &func_002302F0, &func_00230B18, &func_00231410, &func_0022FBB8, &func_0022F908, &func_00232398, &func_002323D8, &func_00231560, &func_00232450, 0);
    func_00395CC8(m2c_sp);
    D_0062342C = 1;
}
