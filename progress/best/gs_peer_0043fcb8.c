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
M2C_UNK func_003543E8(); /* extern */
s64 func_0042AD58();                                /* extern */
M2C_UNK func_0043D150(); /* extern */
M2C_UNK func_0043D8C8();              /* extern */
M2C_UNK func_004C9058(); /* extern */
extern M2C_UNK D_006111D0;
extern M2C_UNK D_006112B0;
extern M2C_UNK D_00611310;
extern M2C_UNK D_00611328;
extern M2C_UNK D_00611330;
extern M2C_UNK D_00611350;

void func_0043FCB8(void *arg0, void *arg1) {
    M2C_UNK spA0;
    s32 *temp_16;
    s32 *temp_19;
    s32 temp_3;
    s32 var_20;
    s32 var_21;

    if (arg0 == NULL) {
        func_003543E8(&D_006111D0, 0x275, &D_006112B0);
    }
    if ((M2C_FIELD(arg1, s32 *, 0xB0) != 0) || (func_003543E8(&D_006111D0, 0x277, &D_00611310), (M2C_FIELD(arg1, s32 *, 0xB0) != 0))) {
        var_21 = 0;
        func_0043D8C8(&spA0, M2C_FIELD(arg1, s32 *, 0x50));
        var_20 = arg0 + 0x80;
        func_004C9058(m2c_sp, &D_00611328, &spA0, M2C_FIELD(arg1, s32 *, 0x8C));
        do {
            temp_3 = var_21 * 4;
            if ((M2C_FIELD((arg1 + temp_3), s32 *, 0x40) != 0) && (M2C_FIELD((arg0 + temp_3), s32 *, 0xADC) != 0) && (M2C_FIELD((arg0 + temp_3), s32 *, 0xAB8) < 0x21)) {
                temp_19 = arg0 + 0x390 + temp_3;
                if (*temp_19 == 0) {
                    temp_16 = arg0 + 0x384 + temp_3;
                    if (*temp_16 == 0) {
                        func_003543E8(&D_006111D0, 0x288, &D_00611330);
                    }
                    if ((*temp_19 != 0) || (*temp_16 != 0)) {
                        goto block_13;
                    }
                } else {
block_13:
                    func_0043D150(arg0, var_20, &D_00611350, m2c_sp, 0);
                }
            }
            var_21 += 1;
            var_20 += 0x101;
        } while (var_21 < 3);
        M2C_FIELD(arg1, s32 *, 0xA8) = 1;
        M2C_FIELD(arg1, u64 *, 0x78) = (u64) ((u64) (func_0042AD58() << 0x20) >> 0x20);
        M2C_FIELD(arg0, s32 *, 0xAEC) = (s32) M2C_FIELD(arg1, u64 *, 0x78);
    }
}
