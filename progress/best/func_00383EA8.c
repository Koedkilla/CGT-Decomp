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
s32 func_0028DE50();                       /* extern */
M2C_UNK func_00436DF8(); /* extern */
M2C_UNK func_004C7374(); /* extern */
M2C_UNK func_004C742C();                /* extern */
s32 func_004C7960();                            /* extern */
M2C_UNK func_004C9058(); /* extern */
extern s32 D_005627E8;
extern M2C_UNK D_00607B10;
extern M2C_UNK D_00607B18;
extern u8 D_00607B58;
extern M2C_UNK func_00384360;

s32 func_00383EA8(void *arg0, void *arg1) {
    u8 sp40;
    M2C_UNK sp41;
    s32 sp440;
    s32 temp_4;
    s32 var_19;
    u32 temp_9;
    u32 var_17;
    u32 var_20;
    void *temp_18;
    void *temp_3;

    sp40 = D_00607B58;
    var_20 = 0;
    func_004C7374(&sp41, 0, 0x3FF);
    D_005627E8 = 1;
    M2C_FIELD(arg0, s32 *, 0x1438) = 0;
    M2C_FIELD(arg0, s32 *, 0x143C) = 0;
    if (M2C_FIELD(arg1, u32 *, 0x18) != 0) {
        sp440 = 0;
loop_2:
        sp40 = 0;
        temp_18 = M2C_FIELD(arg1, s32 *, 0x1C) + sp440;
        var_17 = 0;
        if (M2C_FIELD(temp_18, u32 *, 0x120) != 0) {
            var_19 = 0;
            do {
                temp_3 = M2C_FIELD(temp_18, s32 *, 0x124) + var_19;
                if (M2C_FIELD(temp_3, s32 *, 0x14) & 2) {
                    temp_4 = M2C_FIELD(temp_3, s32 *, 0x18);
                    switch (temp_4) {               /* irregular */
                    case 2:
                    case 1:
                        func_004C9058(m2c_sp, &D_00607B10, temp_3 + 2, M2C_FIELD(temp_3, s32 *, 0x20));
                        break;
                    case 3:
                        func_004C9058(m2c_sp, &D_00607B18, temp_3 + 2, func_0028DE50(&sp40, M2C_FIELD(temp_3, s32 *, 0x20)));
                        break;
                    }
                    func_004C742C(&sp40, m2c_sp);
                }
                var_17 += 1;
                var_19 += 0x28;
            } while (var_17 < (u32) M2C_FIELD(temp_18, u32 *, 0x120));
        }
        if ((s8) sp40 != 0) {
            temp_9 = func_004C7960(&sp40) + 1;
            if (temp_9 < 0x400U) {
                M2C_FIELD(arg0, s32 *, 0x1438) = (s32) (M2C_FIELD(arg0, s32 *, 0x1438) + 1);
                func_00436DF8(var_20, M2C_FIELD(temp_18, s32 *, 0), 3, M2C_FIELD(temp_18, s32 *, 0x11C), &sp40, temp_9, &func_00384360, arg0 + 0x143C);
                goto block_22;
            }
            return 0x80003000;
        }
block_22:
        var_20 += 1;
        sp440 += 0x128;
        if (var_20 >= (u32) M2C_FIELD(arg1, u32 *, 0x18)) {
            goto block_24;
        }
        goto loop_2;
    }
block_24:
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
    return 0;
}
