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
s32 func_002A5740();                             /* extern */
s32 func_002A5900();                             /* extern */
void *func_002AFE70();                  /* extern */
M2C_UNK func_002AFFE0();                      /* extern */
s32 func_002B04E8(); /* extern */
M2C_UNK func_002B0A60();            /* extern */
M2C_UNK func_002B22B8(); /* extern */
s32 func_003547E8();                   /* extern */
M2C_UNK func_004CC238();             /* extern */
extern u16 D_0055CF70;
extern u16 D_0055CF74;

void func_002B00C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 *arg4, void **arg5) {
    s32 temp_2;
    s32 temp_3;
    s32 var_17;
    s32 var_18;
    u16 *var_20;
    u8 *temp_2_2;
    void *temp_16;

    var_17 = arg3;
    var_20 = NULL;
    temp_2 = func_002A5900(arg1);
    if (temp_2 == 0) {
        var_18 = 0x72;
    } else {
        temp_16 = func_002AFE70(arg0, 0);
        if (!(var_17 & 0x40)) {
            if (temp_16 != NULL) {
                if (func_003547E8(arg4, M2C_FIELD(temp_16, s32 *, 0x30), *arg4) != 0) {
                    var_18 = 0x16;
                } else {
                    var_18 = 0x16;
                    if (M2C_FIELD(temp_16, s32 *, 0x4C) == temp_2) {
                        goto block_8;
                    }
                }
            } else {
block_8:
                goto block_9;
            }
        } else {
block_9:
            var_18 = (func_002A5740(arg1) != 0) ? 0x76 : 0;
        }
        if (var_18 == 0) {
            if ((temp_16 != NULL) && ((temp_2_2 = M2C_FIELD(temp_16, u8 **, 0x10), (temp_2_2 == NULL)) || ((u8) *temp_2_2 >= 2U))) {
                temp_3 = M2C_FIELD(temp_16, s32 *, 0x34);
                if (temp_3 & 2) {
                    if (!(temp_3 & 4)) {
                        if (var_17 & 4) {
                            goto block_17;
                        }
                        goto block_19;
                    }
block_19:
                    var_20 = &D_0055CF74;
                    M2C_FIELD(temp_16, s32 *, 0x34) = (s32) (temp_3 | 0x20);
                    var_17 |= 0x20;
                    func_002B0A60(temp_16, M2C_FIELD(temp_16, s32 *, 0xC), arg1);
                } else {
                    var_18 = 0x76;
                }
            } else {
block_17:
                var_17 |= 0x12;
                var_18 = func_002B04E8(1, arg0, arg1, arg2, var_17, 0);
                var_20 = &D_0055CF70 + 2;
            }
        }
        if (temp_16 != NULL) {
            if ((arg5 != NULL) && (var_18 == 0)) {
                *arg5 = temp_16;
            } else {
                func_002AFFE0(temp_16);
            }
        }
    }
    if (var_18 != 0) {
        D_0055CF70 += 1;
    } else if (var_20 != NULL) {
        *var_20 += 1;
    }
    func_004CC238(m2c_sp, 0x24);
    func_002B22B8(6, m2c_sp, var_17, var_18, arg0, arg1, arg2, arg4);
}
