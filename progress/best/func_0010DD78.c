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
M2C_UNK func_0010DE68();                            /* extern */
M2C_UNK func_001B22D0(); /* extern */
M2C_UNK func_001B2BF0();                      /* extern */
M2C_UNK func_001B2C48();             /* extern */
s32 func_001B2D90();                  /* extern */
s32 func_001D8E78();                  /* extern */
M2C_UNK func_001F32C0();              /* extern */
s32 func_001F83E8();                          /* extern */
s32 func_001FBD08();                          /* extern */
void *func_00317658();              /* extern */
s32 func_004813B0();                    /* extern */
M2C_UNK func_004819C0();                /* extern */
M2C_UNK func_004819D8();                /* extern */
M2C_UNK func_004BDA78();       /* extern */
extern M2C_UNK D_0062CDE0;
extern M2C_UNK func_00116370;

void func_0010DD78(void *arg0) {
    s16 var_3;
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_2;
    s32 var_20;
    s32 var_21;
    s32 var_2;
    s32 var_2_2;
    void *temp_3;
    void *var_17;
    void *var_19;

    var_19 = NULL;
    var_20 = 0;
    var_21 = 1;
    var_17 = func_00317658(D_0055F9C0, M2C_FIELD(arg0, u8 *, 0x11), 1);
    if (var_17 != NULL) {
loop_2:
        if ((var_17 != arg0) && (M2C_FIELD(M2C_FIELD(var_17, void **, 0x20), s32 *, 0xA8) == 0)) {
            temp_16 = func_001FBD08(var_17);
            if (temp_16 == func_001FBD08(arg0)) {
                temp_3 = M2C_FIELD(var_17, void **, 0x8F0);
                if (temp_3 == NULL) {
                    var_2 = 0;
                } else {
                    var_2 = ((u64) M2C_FIELD(temp_3, u64 *, 0x60) >> 1) & 0xFFFF & 1;
                }
                if (var_2 != 0) {
                    var_2_2 = 0;
                    if (temp_3 != NULL) {
                        var_2_2 = M2C_FIELD(temp_3, s32 *, 0x24);
                    }
                    var_21 = ((var_2_2 ^ 0xA) != 0) ? 0 : var_21;
                    func_001F32C0(var_17, arg0);
                    M2C_FIELD(var_17, s64 *, 0x1378) = (s64) (M2C_FIELD(var_17, s64 *, 0x1378) & 0xFFBFFFFF);
                    if (var_19 == NULL) {
                        var_19 = var_17;
                        var_20 = 1;
                        goto block_16;
                    }
                    func_0010DE68();
                    return;
                }
                goto block_16;
            }
        }
block_16:
        var_17 = M2C_FIELD(var_17, void **, 0x14);
        if (var_17 == NULL) {
            goto block_17;
        }
        goto loop_2;
    }
block_17:
    if (var_20 == 1) {
        temp_2 = func_001D8E78(arg0, var_19);
        if (temp_2 == var_20) {
            temp_16_2 = M2C_FIELD(arg0, s32 *, 0x1060);
            if (temp_16_2 != 0) {
                func_004819C0(temp_16_2, 0x3E4CCCCD);
                func_004819D8(temp_16_2, 0x3E4CCCCD);
                if (func_004813B0(temp_16_2, 0x62) == temp_2) {
                    M2C_FIELD(arg0, s32 *, 0x978) = (s32) (M2C_FIELD(arg0, s32 *, 0x978) | 0x20);
                }
            }
        }
        if (func_001B2D90(&D_0062CDE0, M2C_FIELD(arg0, s32 *, 4)) == 0) {
            func_001B2BF0(m2c_sp);
            if (var_21 == 1) {
                var_3 = 0xDE5;
                if (func_001F83E8(arg0) != 0) {
                    var_3 = 0xF92;
                }
            } else {
                var_3 = 1;
                if (func_001F83E8(arg0) != 0) {
                    var_3 = 0xE2;
                }
            }
            func_004BDA78(0x3DCCCCCD, 0x3E800000, var_3);
            func_001B22D0(&D_0062CDE0 - 0x3220, m2c_sp, -2, 1, M2C_FIELD(var_19, s32 *, 4), 1000.0f, -2, 0, &func_00116370, 1);
            func_001B2C48(m2c_sp, 2);
        }
    }
}
