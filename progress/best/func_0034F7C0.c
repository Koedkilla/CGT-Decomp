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
M2C_UNK func_00304500();  /* extern */
f32 func_004BDA78(); /* extern */
M2C_UNK func_004C7374();    /* extern */
M2C_UNK func_00549C88();                      /* extern */
extern s32 D_0055F99C;
extern s32 D_00561698;
extern void *D_005616B8;
extern M2C_UNK func_0034F8A0;

void func_0034F7C0(void *arg0) {
    s32 temp_16;
    void *temp_17;

    temp_17 = M2C_FIELD(arg0, void **, 0x40);
    if (M2C_FIELD(temp_17, s32 *, 0x418) != 0) {
        temp_16 = M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(temp_17, s32 *, 0x41C) = (s32) M2C_FIELD(D_005616B8, s32 *, 0x14);
        M2C_FIELD(temp_17, f32 *, 0x420) = func_004BDA78(M2C_FIELD(temp_17, f32 *, 0x400), M2C_FIELD(temp_17, f32 *, 0x404));
        M2C_FIELD(temp_17, f32 *, 0x424) = func_004BDA78(M2C_FIELD(temp_17, f32 *, 0x410), M2C_FIELD(temp_17, f32 *, 0x414));
        D_00561698 = 2;
        func_00549C88(m2c_sp);
        func_004C7374(m2c_sp, 0, 0x60);
        func_004BDA78(M2C_FIELD(temp_17, f32 *, 0x408), M2C_FIELD(temp_17, f32 *, 0x40C), &func_0034F8A0, temp_17, temp_16);
        func_00304500(D_0055F99C, m2c_sp, M2C_FIELD(temp_17, s32 *, 0x454), 1000.0f, 0x26);
    }
}
