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
s32 func_00181698();                                /* extern */
s32 func_001824C8();                                /* extern */
s32 func_00182D88();        /* extern */
s32 func_001F0818();                    /* extern */
M2C_UNK func_002531A8();                         /* extern */
M2C_UNK func_003CBA80();                            /* extern */
M2C_UNK func_003D7740();     /* extern */
M2C_UNK func_004C5510();                 /* extern */
extern void *D_00552050;

void func_0026C748(void *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_5;
    s32 var_2;
    void *temp_7;

    func_003CBA80();
    temp_4 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_4 != 0) {
        func_002531A8(temp_4);
    }
    if (M2C_FIELD(arg0, void **, 0x68) != NULL) {
        temp_2 = func_00181698();
        if (temp_2 == 1) {
            temp_7 = M2C_FIELD(arg0, void **, 0x68);
            temp_5 = M2C_FIELD(D_00552050, s32 *, 8);
            temp_2_2 = (temp_5 != 0) ? 0 : func_001824C8();
            temp_4_2 = (M2C_FIELD(temp_7, s32 *, 0x1C) & 0xFFFF7FFF) | ((temp_2_2 & 1) << 0xF);
            M2C_FIELD(temp_7, s32 *, 0x1C) = temp_4_2;
            if (temp_2_2 == temp_2) {
                temp_2_3 = func_00182D88(temp_4_2, temp_5, D_00552050, temp_7);
                if (temp_2_3 != 0) {
                    func_004C5510(m2c_sp, func_001F0818(temp_2_3, 0));
                    func_003D7740(M2C_FIELD(arg0, void **, 0x6C), m2c_sp, 0);
                    var_2 = (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) & 0xFFFF7FFF) | 0x8000;
                } else {
                    var_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) & 0xFFFF7FFF;
                }
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), s32 *, 0x1C) = var_2;
            }
        }
    }
}
