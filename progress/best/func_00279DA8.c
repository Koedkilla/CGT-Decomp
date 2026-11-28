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
M2C_UNK func_00249A88(); /* extern */
M2C_UNK func_0027AF20();                     /* extern */
s32 func_00320F50();                    /* extern */
M2C_UNK func_003BC678();       /* extern */
s32 func_003C1C00();                 /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5D58();            /* extern */
extern s32 D_005520AC;
extern s32 D_00555F30;
extern s32 D_00556570;
extern void *D_0055F98C;
extern s32 D_006335A0;
extern M2C_UNK func_0027ADC0;

void func_00279DA8(void *arg0) {
    s32 temp_18;
    s32 temp_20;
    s32 temp_5;
    s32 var_17;

    func_003CBA80();
    temp_18 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_18 == 1) {
        if ((u32) (M2C_FIELD(arg0, s32 *, 0x68) + 0x1388) < (u32) M2C_FIELD(D_0055F98C, u32 *, 0x14)) {
            M2C_FIELD(arg0, s32 *, 0x64) = 0;
            D_00556570 = 0;
            func_0027AF20(0);
            func_00249A88(D_00555F30, 0x1FF3261B, 0x017E33D4, 0x1F3F3, &func_0027ADC0, 1, 0);
            func_003BC678(D_006335A0, 0xA77CB5FD, 4);
            return;
        }
        var_17 = 5;
        temp_5 = M2C_FIELD(arg0, s32 *, 0x68);
        temp_20 = func_003C1C00(arg0 + 0x24, 0xF8733A01);
        if (temp_5 != 0) {
            var_17 = 5 - ((u32) (M2C_FIELD(D_0055F98C, u32 *, 0x14) - temp_5) / 1000U);
        }
        func_004C5D58(m2c_sp, func_00320F50(D_005520AC, 0x6FE90A56), (var_17 <= 0) ? temp_18 : var_17);
        func_003D7790(temp_20, m2c_sp);
    }
}
