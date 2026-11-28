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
M2C_UNK func_001583C0();           /* extern */
s32 func_00158C48();                       /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_001816E8();                     /* extern */
M2C_UNK func_00182DC8();                     /* extern */
M2C_UNK func_00248E48();        /* extern */
M2C_UNK func_002728F0();                /* extern */
M2C_UNK func_003BC678();    /* extern */
M2C_UNK func_004C5510();           /* extern */
extern s32 D_00555F30;
extern s32 D_005564F4;
extern void *D_005627C8;
extern M2C_UNK D_005F8598;
extern M2C_UNK D_00627950;
extern void *D_006335A0;

void func_0024B170(void *arg0, s32 arg1) {
    s32 var_18;
    void *temp_3;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_5;
    void *temp_6;
    void *temp_7;

    var_18 = 0;
    temp_6 = M2C_FIELD(arg0, void **, 0x9C);
    temp_3 = M2C_FIELD(temp_6, void **, 0x30);
    if (M2C_FIELD(temp_3, s32 (**)(void *, s32, void *), 0x11C)(temp_6 + M2C_FIELD(temp_3, s16 *, 0x118), M2C_FIELD(arg0, s32 *, 0x94), temp_6) != 0) {
        if (arg1 == 0) {
            temp_7 = M2C_FIELD(arg0, void **, 0x9C);
            temp_3_2 = M2C_FIELD(temp_7, void **, 0x30);
            var_18 = M2C_FIELD(temp_3_2, s32 (**)(void *, s32, s32, void *), 0x124)(temp_7 + M2C_FIELD(temp_3_2, s16 *, 0x120), M2C_FIELD(arg0, s32 *, 0x6C), M2C_FIELD(arg0, s32 *, 0x94), temp_7);
        }
        if (var_18 >= 0) {
            func_004C5510(m2c_sp, &D_005F8598);
            func_00248E48(D_00555F30, 0x80001010, m2c_sp);
            func_003BC678(D_006335A0, 0xA77CB5FD, 4);
        }
    } else {
        if (func_00181698() == 1) {
            func_001816E8(2);
            func_00182DC8(0);
            return;
        }
        temp_3_3 = M2C_FIELD(D_005627C8, void **, 0x214);
        if (M2C_FIELD(temp_3_3, s32 (**)(void *, s32, void *), 0x1DC)(D_005627C8 + M2C_FIELD(temp_3_3, s16 *, 0x1D8), M2C_FIELD(arg0, s32 *, 0x94), D_005627C8) >= 0) {
            if (func_00158C48(&D_00627950) != 0) {
                func_001816E8(3);
                temp_5 = M2C_FIELD(D_006335A0, void **, 0x28);
                M2C_FIELD(temp_5, s32 *, 0x2C8) = 0;
                func_001583C0(&D_00627950, temp_5);
                return;
            }
            func_002728F0(D_005564F4, 0x14);
            func_003BC678(D_006335A0, 0x692031E5, 4);
        }
    }
}
