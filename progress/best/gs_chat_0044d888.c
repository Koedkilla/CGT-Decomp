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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044D3D0();         /* extern */
M2C_UNK func_004512D8(); /* extern */
s32 func_004C7960();                          /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_00612460;
extern M2C_UNK D_00612478;
extern M2C_UNK D_00612488;
extern M2C_UNK D_006124A0;

void func_0044D888(void *arg0) {
    s32 temp_3;
    void *temp_16;

    if (arg0 == NULL) {
        func_003543E8(&D_006123C0, 0x10E, &D_00612408);
    }
    temp_16 = arg0 + 0x550;
    if (M2C_FIELD(arg0, s32 *, 0x8A8) == 3) {
        func_004512D8(arg0 + 0x1C, &D_00612460, arg0 + 0x570, arg0 + 0x670);
        return;
    }
    func_0044D3D0(temp_16, func_004C7960(temp_16), m2c_sp);
    temp_3 = M2C_FIELD(arg0, s32 *, 0x8A8);
    if (temp_3 == 1) {
        func_004512D8(arg0 + 0x1C, &D_00612478, M2C_FIELD(arg0, void **, 0x4AC), arg0 + 0x510, m2c_sp);
        return;
    }
    if (temp_3 == 2) {
        func_004512D8(arg0 + 0x1C, &D_00612488, M2C_FIELD(arg0, void **, 0x4AC), m2c_sp, arg0 + 0x4F0, arg0 + 0x4B0);
        return;
    }
    func_003543E8(&D_006123C0, 0x134, &D_006124A0);
}
