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
void *func_00379068();                     /* extern */
s32 func_00379DF0();                       /* extern */
M2C_UNK func_003C2C08();                            /* extern */
s32 func_003C5D70();                /* extern */
s32 func_003F6A60();              /* extern */
s32 func_003F6DF8(); /* extern */
M2C_UNK func_003FF998();             /* extern */
M2C_UNK func_003FFB40(); /* extern */
M2C_UNK func_00400508();           /* extern */
s32 func_004C6338();                          /* extern */
M2C_UNK func_004C7848();              /* extern */
M2C_UNK func_004C9058(); /* extern */
extern s32 D_0055F930;
extern s32 D_0055F97C;
extern s32 D_00561678;
extern M2C_UNK D_00609720;
extern M2C_UNK D_00609728;

s32 func_003C2990(void *arg0, M2C_UNK *arg1) {
    M2C_UNK sp200;
    s32 temp_17_2;
    void *temp_17;
    void *temp_2;

    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        func_003C2C08();
    }
    temp_17 = arg0 + 0x64;
    temp_2 = func_00379068(arg1);
    func_004C7848(temp_17, temp_2);
    M2C_FIELD(arg0, s32 *, 0xC8) = func_004C6338(temp_2);
    func_004C9058(m2c_sp, &D_00609720, temp_17);
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        temp_17_2 = func_003C5D70(0x70, 0x10);
        M2C_FIELD(arg0, s32 *, 0x60) = func_003F6A60(temp_17_2, D_0055F930, D_0055F97C, func_00347AE8(D_00561678));
    }
    if (func_003F6DF8(M2C_FIELD(arg0, s32 *, 0x60), m2c_sp, 0, 0, 0, 0) != 0) {
        func_003FFB40(arg0, M2C_FIELD(arg0, s32 *, 0x60), 0, 0xFF, 8, 2, 0);
        func_003FF998(arg0, 0x42C80000);
        func_004C9058(&sp200, &D_00609728, func_00379068(m2c_sp));
        if (func_00379DF0(&sp200) == 1) {
            func_00400508(arg0, &sp200);
        }
        return 1;
    }
    return 0;
}
