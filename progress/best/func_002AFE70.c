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
s32 func_002A48C8();                                /* extern */
M2C_UNK func_002A4920();                         /* extern */
s32 func_002B04E8(); /* extern */
M2C_UNK func_002B22B8(); /* extern */
M2C_UNK func_004CC238();             /* extern */
extern M2C_UNK D_0055CF70;
extern M2C_UNK D_0055CF80;

void *func_002AFE70(void *arg0, s32 arg1) {
    void *sp30;
    M2C_UNK *var_3;
    M2C_UNK var_21;
    s32 temp_20;
    s32 var_18;
    void *temp_16;
    void *temp_2;

    var_21 = 7;
    var_18 = 0;
    sp30 = NULL;
    temp_16 = *(u8 *)((M2C_FIELD(arg0, u8 *, 1) * 4) + &D_0055CF80);
    temp_20 = func_002A48C8();
    if (temp_16 != NULL) {
        temp_2 = M2C_FIELD(temp_16, void *(**)(void *, void *), 0x1C)(arg0, temp_16);
        if (temp_2 != NULL) {
            var_3 = &D_0055CF70;
            if (!(M2C_FIELD(temp_2, u8 *, 0xB) & 2)) {
                sp30 = temp_2;
                if ((arg1 != 0) && (M2C_FIELD(temp_2, s32 *, 0x34) & 0x100)) {
                    var_18 = func_002B04E8(0xB, arg0, 0, 0, 0, &sp30);
                    if (var_18 != 0) {
                        sp30 = temp_2;
                        M2C_FIELD(temp_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_2, s32 *, 0x38) + 1);
                        goto block_14;
                    }
                    if (sp30 != NULL) {
                        var_21 = 0xB;
                        if (M2C_FIELD(sp30, s32 *, 0x34) & 0x200) {
                            goto block_14;
                        }
                    }
                } else {
                    M2C_FIELD(temp_2, s32 *, 0x38) = (s32) (M2C_FIELD(temp_2, s32 *, 0x38) + 1);
                }
            } else {
                goto block_13;
            }
        } else {
            goto block_12;
        }
    } else {
block_12:
        var_3 = &D_0055CF70;
block_13:
        M2C_FIELD(var_3, u16 *, 6) = (u16) (M2C_FIELD(var_3, u16 *, 6) + 1);
block_14:
        if (arg1 != 0) {
            func_004CC238(m2c_sp, 0x24);
            func_002B22B8(var_21, m2c_sp, 0, var_18, arg0);
        }
    }
    func_002A4920(temp_20);
    return sp30;
}
