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
s32 func_0011FC88();                                /* extern */
void *func_0014EE88();                /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_001941B8();                     /* extern */
M2C_UNK func_00250E48();                    /* extern */
M2C_UNK func_00251F28();            /* extern */
M2C_UNK func_002644A8();                      /* extern */
M2C_UNK func_00282BD0();                     /* extern */
s32 func_00320298();                  /* extern */
M2C_UNK func_0033C240();            /* extern */
void *func_003C1A50();                  /* extern */
s32 func_003C1AB0();        /* extern */
extern s32 D_005520AC;
extern s32 D_005523A8;
extern void *D_0055FA44;
extern void *D_005627C8;
extern M2C_UNK D_005F9000;
extern M2C_UNK D_00627098;

s32 func_002642B8(void *arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_16_2;
    s32 var_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;
    void *temp_5;
    void *temp_6;
    void *temp_6_2;

    if (arg1 == 0x1E) {
        temp_16 = arg0 + 0x24;
        temp_2 = func_003C1A50(temp_16, 0x2636D4E6);
        M2C_FIELD(arg0, void **, 0x64) = temp_2;
        M2C_FIELD(temp_2, s32 *, 0xCC) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC4) = 0;
        M2C_FIELD(temp_2, s32 *, 0xC8) = 0;
        M2C_FIELD(arg0, void **, 0x68) = func_003C1A50(temp_16, 0xA7C19A15);
        M2C_FIELD(arg0, void **, 0x6C) = func_003C1A50(temp_16, 0x4C586605);
    }
    if (arg1 == 0x1D) {
        temp_16_2 = func_00320298(D_005520AC, &D_005F9000);
        func_00250E48(func_003C1AB0(arg0 + 0x24, 0xEEA02E0E, 0), temp_16_2);
    }
    if (arg1 == 0x15) {
        func_001941B8(0);
        func_00282BD0(1);
        func_002644A8(arg0);
        temp_6 = M2C_FIELD(arg0, void **, 0x6C);
        M2C_FIELD(temp_6, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_6, s32 *, 0x1C) & 0xFFFF7FFF);
        temp_5 = M2C_FIELD(arg0, void **, 0x68);
        M2C_FIELD(temp_5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_5, s32 *, 0x1C) & 0xFFFF7FFF);
        return 1;
    }
    var_2 = 0;
    if (arg1 == 4) {
        temp_2_2 = M2C_FIELD(D_005627C8, void **, 0xB8);
        if ((temp_2_2 != NULL) && (((u8) M2C_FIELD(temp_2_2, u8 *, 0x50C9) >> 3) & 1)) {
            var_2 = 0;
            if (D_005523A8 == 0) {
                goto block_11;
            }
        } else {
block_11:
            func_0033C240(0, 0);
            temp_2_3 = func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC));
            M2C_FIELD(temp_2_3, s64 *, 0x620) = (s64) ((M2C_FIELD(temp_2_3, s64 *, 0x620) & 0xFFDFFFFF) | 0x200000);
            func_00251F28(0x200000, 0xFFDFFFFF);
            if (func_00181698() == 0) {
                var_2 = 1;
                if (func_0011FC88() == 1) {
                    func_001941B8(1);
                    goto block_15;
                }
            } else {
                temp_6_2 = M2C_FIELD(D_0055FA44, void **, 0x6C);
                M2C_FIELD(temp_6_2, M2C_UNK (**)(void *, void *, void *, s32), 0x2C)(D_0055FA44 + M2C_FIELD(temp_6_2, s16 *, 0x28), m2c_sp, temp_6_2, 1);
block_15:
                var_2 = 1;
            }
        }
    }
    return var_2;
}
