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
M2C_UNK func_002F0A00();                    /* extern */
M2C_UNK func_002F0B38();       /* extern */
s32 func_002F8188(); /* extern */
M2C_UNK func_0033C738();                      /* extern */
s32 func_0033C870();       /* extern */
s32 func_004C6338();                          /* extern */
M2C_UNK func_004C9058(); /* extern */
extern s32 D_0055F980;
extern void *D_00560E18;
extern s32 D_00560E1C;
extern M2C_UNK D_00603440;

void func_0033C988(s32 arg0, void *arg1) {
    M2C_UNK sp100;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    void *temp_19;

    temp_19 = D_00560E18;
    func_0033C738(m2c_sp);
    temp_2 = func_004C6338(m2c_sp);
    M2C_FIELD(arg1, s32 *, 0) = 0;
    M2C_FIELD(arg1, s32 *, 4) = temp_2;
    func_004C9058(&sp100, &D_00603440, m2c_sp);
    temp_2_2 = func_002F8188(D_0055F980, D_00560E1C, &sp100, 1, 0, 0);
    if (temp_2_2 != 0) {
        temp_2_3 = func_0033C870(arg0, temp_19, temp_2_2, 0);
        M2C_FIELD(arg1, s32 *, 0) = temp_2_3;
        func_002F0A00(temp_2_3, M2C_FIELD(temp_19, s32 *, 0x2C));
        func_002F0B38(temp_2_3, 0, 0);
    }
}
