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
void *func_001DA198(); /* extern */
s32 func_00348718();         /* extern */
M2C_UNK func_00548A68();  /* extern */
extern s8 D_0055F920;
extern M2C_UNK D_00636278;

void *func_001EEA90(void *arg0, s8 arg2) {
    s128 sp10;
    s32 temp_4;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_2_4;
    s8 var_6;
    u8 temp_4_2;
    void *temp_2;
    void *temp_3;
    void *temp_4_3;
    void *temp_4_4;
    void *temp_5;
    void *var_16;
    void *var_16_2;
    void *var_2;

    var_6 = arg2;
    temp_3 = M2C_FIELD(arg0, void **, 0x480);
    var_2_2 = 0;
    if (temp_3 != NULL) {
        var_2_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
    }
    if (var_2_2 != 0) {
        temp_4 = M2C_FIELD(temp_3, s32 *, 0x3E8);
        if (temp_4 != 1) {
            temp_2 = func_001DA198(arg0, 1, 1, arg0, 0x43480000);
            var_2 = temp_2;
            if (temp_2 != NULL) {
                if (((u64) M2C_FIELD(temp_2, u64 *, 0x1378) >> 0x32) & 0xFF & 1) {
                    var_2_3 = 1;
                    if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
                        var_2_3 = 0;
                    }
                    var_2 = temp_2;
                    if (var_2_3 == 0) {
                        goto block_33;
                    }
                } else {
                    goto block_33;
                }
            }
        } else {
            temp_5 = M2C_FIELD(temp_3, void **, 0x414);
            var_16 = NULL;
            if ((temp_5 != NULL) && (M2C_FIELD(temp_5, s32 *, 0) == temp_4) && ((temp_4_2 = M2C_FIELD(temp_5, u8 *, 0x11), var_6 = D_0055F920, (temp_4_2 == var_6)) || (*(var_6 + (temp_4_2 * 3) + &D_00636278) == 0))) {
                var_16 = temp_5;
                if (var_16 == arg0) {
                    var_16 = NULL;
                }
            }
            var_2 = var_16;
            if (var_16 != NULL) {
                if ((((u64) M2C_FIELD(var_16, u64 *, 0x1378) >> 0x32) & 0xFF & 1) && (((s32) M2C_FIELD(var_16, s32 *, 0x10A0) >> 6) & 1)) {
                    var_2_4 = 1;
                    if (M2C_FIELD(var_16, f32 *, 0x180) == 0.0f) {
                        var_2_4 = 0;
                    }
                    if (var_2_4 != 0) {
                        temp_4_3 = M2C_FIELD(arg0, void **, 0x2C);
                        if (!(((s64) (M2C_FIELD(temp_4_3, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                        } else {
                            func_00548A68(temp_4_3, m2c_sp, var_6, arg0);
                        }
                        temp_4_4 = M2C_FIELD(var_16, void **, 0x2C);
                        if (!(((s64) (M2C_FIELD(temp_4_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                            sp10 = M2C_FIELD(temp_4_4, s128 *, 0x110);
                        } else {
                            func_00548A68(temp_4_4, &sp10);
                        }
                        var_16_2 = (func_00348718(m2c_sp, &sp10, 0x43480000) == 0) ? NULL : var_16;
                    } else {
                        goto block_33;
                    }
                } else {
block_33:
                    var_16_2 = NULL;
                }
                var_2 = var_16_2;
            }
        }
        return var_2;
    }
    return NULL;
}
