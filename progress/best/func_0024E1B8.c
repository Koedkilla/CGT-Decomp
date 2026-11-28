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
M2C_UNK func_00248E48();       /* extern */
void *func_00371E20();                       /* extern */
M2C_UNK func_003BC678();       /* extern */
s32 func_003C1208();                             /* extern */
M2C_UNK func_003C7E20();                /* extern */
extern s32 D_00555F30;
extern void *D_00556560;
extern void *D_0055FA44;
extern u8 D_005623E8;
extern void *D_005627C8;
extern s32 D_006335A0;

void func_0024E1B8(void *arg0) {
    void *temp_3;
    void *temp_6;

    if (!(M2C_FIELD(func_00371E20(M2C_FIELD(arg0, s32 *, 0x64), D_005623E8), u8 *, 8) & 2)) {
        if (func_003C1208(M2C_FIELD(arg0, s32 *, 0x8C)) != 0) {
            func_003C7E20(M2C_FIELD(arg0, s32 *, 0x8C), 5);
        } else {
            temp_3 = M2C_FIELD(D_005627C8, void **, 0x214);
            if (M2C_FIELD(temp_3, s32 (**)(void *, void *), 0x20C)(D_005627C8 + M2C_FIELD(temp_3, s16 *, 0x208), D_005627C8) != 0) {
                func_00248E48(D_00555F30, 0x80001013, 0);
            } else {
                func_00248E48(D_00555F30, 0x80001014, 0);
            }
            func_003BC678(D_006335A0, 0xA77CB5FD, 4);
            if (M2C_FIELD(D_005627C8, s32 *, 0xCC) == 1) {
                M2C_FIELD(D_00556560, s32 *, 0x6C) = 0;
            } else {
                M2C_FIELD(D_00556560, s32 *, 0x6C) = 1;
            }
            temp_6 = M2C_FIELD(D_0055FA44, void **, 0x6C);
            M2C_FIELD(temp_6, M2C_UNK (**)(void *, void *, void *, s32), 0x2C)(D_0055FA44 + M2C_FIELD(temp_6, s16 *, 0x28), m2c_sp, temp_6, 0);
        }
    }
}
