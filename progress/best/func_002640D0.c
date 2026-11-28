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
s32 func_00181698();                         /* extern */
s32 func_00181880();                                /* extern */
M2C_UNK func_00248E48();       /* extern */
M2C_UNK func_002644A8();                         /* extern */
s32 func_00283000();                    /* extern */
s32 func_003BC350();                    /* extern */
M2C_UNK func_003BC650();        /* extern */
M2C_UNK func_003BC678();       /* extern */
M2C_UNK func_003CBA80();                         /* extern */
u32 func_004DD340();                             /* extern */
extern void *D_00551AC8;
extern s32 D_005523A8;
extern s32 D_005523AC;
extern s32 D_00555F30;
extern void *D_00556218;
extern s32 D_00556220;
extern void *D_005627C8;
extern s32 D_006270A4;
extern s32 D_006335A0;

void func_002640D0(s32 arg0) {
    s32 sp0;
    s32 temp_16;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_17;
    u64 *temp_16_2;
    void *temp_3;

    if (func_003BC350(D_006335A0, 4) == arg0) {
        func_003CBA80(arg0);
        if (D_00551AC8 != NULL) {
            sp0 = 1;
            M2C_FIELD(D_00551AC8, M2C_UNK (**)(M2C_UNK, void *), 0xC)(0xB4, m2c_sp);
        }
        temp_16 = (D_00556220 == 0) ? 0 : 1;
        if ((temp_16 == 1) && ((func_00181698(1) == 0) || ((func_00181698() == temp_16) && (D_005523A8 == 0))) && (temp_2 = func_00283000(0x55, D_006270A4), (temp_2 == temp_16))) {
            M2C_FIELD(D_00556218, s32 *, 0x64) = temp_2;
            func_003BC650(D_006335A0, D_00556218, 4);
        } else {
            func_002644A8(arg0);
            temp_2_2 = func_00181698();
            if (temp_2_2 == 1) {
                if (D_005523A8 == temp_2_2) {
                    temp_3 = M2C_FIELD(D_005627C8, void **, 0xB8);
                    if (temp_3 != NULL) {
                        temp_16_2 = M2C_FIELD(temp_3, u64 **, 0x42F4);
                        if ((u64) *temp_16_2 < func_004DD340(temp_2_2)) {
                            var_17 = 1;
                            *temp_16_2 = -1U;
                        } else {
                            var_17 = 0;
                        }
                        if (var_17 == 1) {
                            if (D_005523AC == 0) {
                                if (func_00181880() == var_17) {
                                    func_00248E48(D_00555F30, 0x80001020, 0);
                                } else {
                                    func_00248E48(D_00555F30, 0x80001021, 0);
                                }
                                func_003BC678(D_006335A0, 0xA77CB5FD, 4);
                                D_005523AC = 1;
                            }
                        }
                    }
                } else {
                    D_005523AC = 0;
                }
            }
        }
    }
}
