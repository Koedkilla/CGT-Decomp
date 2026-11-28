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
M2C_UNK func_0014EE28();                   /* extern */
M2C_UNK func_001911E0();                   /* extern */
M2C_UNK func_0027DFF8();                      /* extern */
void *func_00320F50();                  /* extern */
s32 func_003C1C00();                 /* extern */
M2C_UNK func_003D7740();        /* extern */
M2C_UNK func_004C5D58();      /* extern */
extern s32 D_005520AC;
extern void *D_00627080;
extern M2C_UNK D_00627098;
extern M2C_UNK D_0062B940;

void func_0027DEE8(void *arg0) {
    s32 temp_18;
    void *temp_16;
    void *temp_3;

    func_0014EE28(&D_00627098);
    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_3, M2C_UNK (**)(void *, M2C_UNK, void *), 0x64)(arg0 + M2C_FIELD(temp_3, s16 *, 0x60), 0x1F5, arg0);
    func_001911E0(&D_0062B940);
    temp_18 = func_003C1C00(arg0 + 0x24, 0x7DCEFE0B);
    if (((u32) M2C_FIELD(D_00627080, u32 *, 0x44) >> 5) & 1) {
        temp_16 = func_00320F50(D_005520AC, 0xF1D843DE);
        func_004C5D58(m2c_sp, temp_16, func_00320F50(D_005520AC, 0xFE52B113));
    } else {
        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, 0xF1D843DE), D_00627080 + 4);
    }
    func_003D7740(temp_18, m2c_sp, 0);
    func_0027DFF8(arg0);
}
