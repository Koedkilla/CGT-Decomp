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

M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_004D5300();                         /* extern */
M2C_UNK func_004D5320();                         /* extern */
s32 func_004F1798(); /* extern */
M2C_UNK func_005119E8();                            /* extern */
M2C_UNK func_00513178();          /* extern */
extern s32 D_0057EC68;
extern s32 D_0057EC6C;
extern M2C_UNK D_0061FC50;
extern M2C_UNK D_0061FCF0;
extern s32 D_0063F46C;
extern M2C_UNK func_005119D0;

s32 func_00511EF8(void *arg0, s32 arg1) {
    void *temp_16;

    temp_16 = M2C_FIELD(arg0, void **, 0x48);
    if (!(arg1 & 2)) {
        return 0;
    }
    M2C_FIELD(temp_16, s16 *, 0x10) = 0;
    func_00513178(1, &func_005119D0);
    D_0057EC6C = 0;
    func_005119E8();
    if (D_0063F46C >= 0) {
        func_004D5320(D_0063F46C);
    }
    func_004F1798(1, 0x8100, 1, 0);
    if (func_004F1798(1, 0x80E0, 1, 0x10, D_0057EC68, 0x6000, D_0057EC68) < 0) {
        func_003543E8(&D_0061FC50, 0x225, &D_0061FCF0);
    }
    func_004F1798(1, 0x8010, 0xF81, 0x3FFF);
    func_004F1798(1, 0x8010, 0x1081, 0x3FFF);
    if (D_0063F46C >= 0) {
        func_004D5300(D_0063F46C);
    }
    M2C_FIELD(temp_16, s32 *, 0) = 1;
    return 1;
}
