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
s32 func_00109EC0();                  /* extern */
s32 func_00109F60();      /* extern */
void *func_0010A010();             /* extern */
s32 func_00289840();                             /* extern */
s32 func_00289850();                             /* extern */
M2C_UNK func_00386268(); /* extern */
M2C_UNK func_003862A8(); /* extern */
M2C_UNK func_003CA338();                 /* extern */
M2C_UNK func_003CA398();                 /* extern */
s32 func_003D3430();            /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5DA0();   /* extern */
extern s32 D_00556984;
extern M2C_UNK D_005FA880;
extern M2C_UNK D_005FA888;
extern M2C_UNK D_006236B0;
extern void *D_006335A0;

void func_002886D8(void *arg0, void *arg1) {
    void *sp80;
    s64 sp88;
    void *sp90;
    s32 temp_18;
    s32 temp_18_2;
    s32 temp_18_3;
    s32 var_2;
    void *temp_3;
    void *temp_3_2;
    void *temp_4;
    void *temp_4_2;

    sp80 = NULL;
    func_00386268(&D_006236B0, M2C_FIELD(arg1, s32 *, 0x124), M2C_FIELD(arg1, s32 *, 0x120), 0x65, &sp80);
    sp88 = 0;
    func_003862A8(&D_006236B0, M2C_FIELD(arg1, s32 *, 0x124), M2C_FIELD(arg1, s32 *, 0x120), 0x64, &sp88);
    func_004C5DA0(m2c_sp, &D_005FA880, sp80);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0xC8), m2c_sp);
    func_004C5DA0(m2c_sp, &D_005FA888, arg1 + 4);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0xCC), m2c_sp);
    func_004C5DA0(m2c_sp, &D_005FA880, (void *) sp88);
    func_003D7790(M2C_FIELD(arg0, s32 *, 0xD0), m2c_sp);
    temp_3 = M2C_FIELD(arg0, void **, 0xD4);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_3, s32 *, 0x1C) & 0xFFFF7FFF);
    temp_4 = M2C_FIELD(arg0, void **, 0xD8);
    M2C_FIELD(temp_4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_4, s32 *, 0x1C) & 0xFFFF7FFF);
    if (func_00289840(D_00556984) == 0) {
        if (func_00289850(D_00556984) == 0) {
            sp90 = NULL;
            func_00386268(&D_006236B0, M2C_FIELD(arg1, s32 *, 0x124), M2C_FIELD(arg1, s32 *, 0x120), 1, &sp90);
            temp_18 = func_00109F60(&D_006236B0, sp90, 0);
            func_003CA338(M2C_FIELD(arg0, void **, 0xD4), func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE, D_006335A0));
            func_003CA398(M2C_FIELD(arg0, void **, 0xD4), temp_18);
            temp_4_2 = M2C_FIELD(arg0, void **, 0xD4);
            M2C_FIELD(temp_4_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_4_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1C) & 0xFFFF7FFF;
        } else {
            temp_18_2 = func_00109F60(&D_006236B0, func_0010A010(&D_006236B0, arg1), 0);
            func_003CA338(M2C_FIELD(arg0, void **, 0xD4), func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE));
            func_003CA398(M2C_FIELD(arg0, void **, 0xD4), temp_18_2);
            temp_3_2 = M2C_FIELD(arg0, void **, 0xD4);
            M2C_FIELD(temp_3_2, s32 *, 0x1C) = (s32) ((M2C_FIELD(temp_3_2, s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000);
            temp_18_3 = func_00109EC0(&D_006236B0, sp88);
            func_003CA338(M2C_FIELD(arg0, void **, 0xD8), func_003D3430(M2C_FIELD(D_006335A0, s32 *, 8), 0x3C5C92AE));
            func_003CA398(M2C_FIELD(arg0, void **, 0xD8), temp_18_3);
            var_2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xD8), s32 *, 0x1C) = var_2;
    }
}
