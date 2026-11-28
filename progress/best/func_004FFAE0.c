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
s32 func_00296B10();       /* extern */
s32 func_00298AB8();             /* extern */
M2C_UNK func_00298D68();                         /* extern */
M2C_UNK *func_002997C8();         /* extern */
M2C_UNK func_00299800();                   /* extern */
s32 func_002998E0();     /* extern */
s32 func_00299940(); /* extern */
M2C_UNK func_002A0890();          /* extern */
M2C_UNK func_004C7374(); /* extern */
s32 func_004C7960();                          /* extern */
M2C_UNK func_004C7E28(); /* extern */
M2C_UNK func_004D50F0();                         /* extern */
M2C_UNK func_004D52F0();                         /* extern */
s32 func_004F8538();              /* extern */
s32 func_004FF6D0();                             /* extern */
M2C_UNK func_004FF7E0();                         /* extern */
s32 func_00501A48();          /* extern */
extern M2C_UNK D_0061E2C0;
extern M2C_UNK D_0061E4B0;
extern M2C_UNK D_0061E4F0;
extern M2C_UNK D_0061E530;
extern M2C_UNK D_0061E570;
extern M2C_UNK D_0061E5A0;
extern M2C_UNK D_0061E5B8;
extern M2C_UNK D_0061E5E8;
extern M2C_UNK D_0061E608;
extern M2C_UNK func_004FFDB0;
extern M2C_UNK func_005000C8;

s32 func_004FFAE0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp10;
    void *sp20;
    s32 sp24;
    void *sp28;
    s32 sp2C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    M2C_UNK *temp_19;
    M2C_UNK *var_20;
    s32 temp_2;
    s32 var_21;
    s32 var_22;
    s32 var_2;
    void *temp_17;
    void *temp_2_2;
    void *temp_2_3;

    var_22 = -1;
    var_21 = -1;
    var_20 = NULL;
    sp40 = arg1;
    sp44 = arg2;
    temp_17 = M2C_FIELD(arg0, void **, 0x14);
    sp48 = arg3;
    temp_2 = func_00296B10(2, 2, 0);
    temp_19 = arg0 + 4;
    if (temp_2 < 0) {
        func_002A0890(7, &D_0061E4B0);
        M2C_FIELD(arg0, s32 *, 0x50) = -6;
        return -1;
    }
    var_2 = -6;
    if (func_004F8538(temp_19, 1) >= 0) {
        if (func_004FF6D0(temp_2) < 0) {
            var_2 = -6;
            goto block_24;
        }
        func_004C7374(m2c_sp, 0, 0x34);
        func_004C7E28(m2c_sp, &D_0061E2C0, 0x10);
        func_004C7E28(&sp10, temp_19, 0x10);
        temp_2_2 = temp_17 + 0x6B11;
        if (M2C_FIELD(temp_17, u8 *, 0x6B11) != 0) {
            sp20 = temp_2_2;
            sp24 = func_004C7960(temp_2_2);
        }
        temp_2_3 = temp_17 + 0x6A11;
        if (M2C_FIELD(temp_17, u8 *, 0x6A11) != 0) {
            sp28 = temp_2_3;
            sp2C = func_004C7960(temp_2_3);
        }
        if (func_00298AB8(temp_2, (0x8034 << 0x10) | 0x696E, m2c_sp) >= 0) {
            if (func_00501A48(temp_2, &D_0061E2C0, M2C_FIELD(arg0, void **, 0x14)) < 0) {
                func_002A0890(7, &D_0061E530);
                var_2 = -6;
                goto block_24;
            }
            var_20 = func_002997C8(0x10, &D_0061E530);
            if (var_20 == NULL) {
                func_002A0890(7, &D_0061E570);
                M2C_FIELD(arg0, s32 *, 0x50) = -1;
                goto block_25;
            }
            func_004C7374(var_20, 0, 0x10);
            M2C_FIELD(var_20, s32 *, 4) = arg4;
            M2C_FIELD(var_20, s32 *, 0) = temp_2;
            M2C_FIELD(var_20, void **, 8) = arg0;
            var_21 = func_002998E0(0, 1, &D_0061E5A0);
            if (var_21 >= 0) {
                M2C_FIELD(var_20, s32 *, 0xC) = var_21;
                var_22 = func_00299940(&func_004FFDB0, sp40, sp44, sp48, var_20, &D_0061E5E8);
                if (var_22 >= 0) {
                    M2C_FIELD(arg0, M2C_UNK **, 0x48) = var_20;
                    M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &func_005000C8;
                    return var_21;
                }
                func_002A0890(7, &D_0061E608);
                var_2 = -3;
                goto block_24;
            }
            func_002A0890(7, &D_0061E5B8);
            var_2 = -2;
            goto block_24;
        }
        func_002A0890(7, &D_0061E4F0);
        var_2 = -6;
        goto block_24;
    }
block_24:
    M2C_FIELD(arg0, s32 *, 0x50) = var_2;
block_25:
    if (var_22 >= 0) {
        func_004D50F0(var_22);
    }
    if (var_21 >= 0) {
        func_004D52F0(var_21);
    }
    if (var_20 != NULL) {
        func_00299800(var_20);
    }
    func_004FF7E0(temp_2);
    func_00298D68(temp_2);
    return -1;
}
