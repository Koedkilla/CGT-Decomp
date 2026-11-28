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
void *func_002997C8();                       /* extern */
void *func_0029F440();              /* extern */
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
M2C_UNK func_002BAB50(); /* extern */
u64 func_002CC818(); /* extern */
extern s32 D_0055CE88;
extern M2C_UNK D_0055EAE8;
extern M2C_UNK D_0055EB48;

void func_002CC288(void *arg0, s8 arg1) {
    s32 temp_16;
    u64 temp_2_2;
    void *temp_16_2;
    void *temp_2;
    void *temp_3;
    void *var_17;

    temp_16 = func_002A48C8();
    var_17 = func_002997C8(0x100);
    func_002A4920(temp_16);
    if (var_17 != NULL) {
        M2C_FIELD(var_17, void **, 8) = (void *) (var_17 + 0x20);
        M2C_FIELD(var_17, s16 *, 0x12) = 2;
        M2C_FIELD(var_17, s16 *, 0x10) = 2;
        M2C_FIELD(var_17, s32 *, 0) = 0;
        M2C_FIELD(var_17, s32 *, 4) = 0;
        M2C_FIELD(var_17, s32 *, 0x1C) = 0;
    } else {
        var_17 = func_0029F440(1, 2);
    }
    if (var_17 != NULL) {
        M2C_FIELD(var_17, s32 *, 0xC) = 0x1C;
        temp_2 = M2C_FIELD(var_17, void **, 8) + D_0055CE88;
        M2C_FIELD(var_17, s32 *, 0x18) = 0x1C;
        M2C_FIELD(var_17, void **, 8) = temp_2;
        M2C_FIELD(temp_2, s8 *, 2) = 0x1C;
        M2C_FIELD(temp_2, s8 *, 9) = 2;
        M2C_FIELD(temp_2, s8 *, 1) = 0;
        M2C_FIELD(temp_2, s8 *, 3) = 0;
        M2C_FIELD(temp_2, s8 *, 6) = 0;
        M2C_FIELD(temp_2, s8 *, 7) = 0;
        M2C_FIELD(temp_2, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(&D_0055EB48, M2C_UNK *, 0));
        M2C_FIELD(temp_2, M2C_UNK *, 0x10) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0));
        temp_3 = M2C_FIELD(var_17, void **, 8);
        temp_16_2 = temp_3 + 0x14;
        M2C_FIELD(var_17, void **, 8) = temp_16_2;
        M2C_FIELD(var_17, s32 *, 0xC) = (s32) (M2C_FIELD(var_17, s32 *, 0xC) - 0x14);
        M2C_FIELD(temp_3, s8 *, 0x14) = arg1;
        M2C_FIELD(temp_16_2, s8 *, 1) = 0;
        M2C_FIELD(temp_3, M2C_UNK *, 0x18) = M2C_UNALIGNED32(M2C_FIELD(arg0, M2C_UNK *, 0));
        M2C_FIELD(temp_16_2, s8 *, 2) = 0;
        M2C_FIELD(temp_16_2, s8 *, 3) = 0;
        temp_2_2 = func_002CC818(var_17, 8, 2, &D_0055EB48);
        M2C_FIELD(temp_16_2, s8 *, 2) = (s8) temp_2_2;
        M2C_FIELD(temp_16_2, s8 *, 3) = (s8) (temp_2_2 >> 8);
        M2C_FIELD(var_17, void **, 8) = (void *) (M2C_FIELD(var_17, void **, 8) - 0x14);
        M2C_FIELD(var_17, s32 *, 0xC) = (s32) (M2C_FIELD(var_17, s32 *, 0xC) + 0x14);
        func_002BAB50(var_17, 0, 0, 0, m2c_sp, 1, M2C_FIELD(arg0, s32 *, 4), 1, 0);
        M2C_FIELD(&D_0055EAE8, s64 *, 0x40) = (s64) (M2C_FIELD(&D_0055EAE8, s64 *, 0x40) + 1);
    }
}
