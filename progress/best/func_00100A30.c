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

M2C_UNK func_00100890();                      /* extern */
M2C_UNK func_00100B58();                            /* extern */
M2C_UNK func_001015C8();                      /* extern */
M2C_UNK func_00129F68();                         /* extern */
s32 func_00180A78();                                /* extern */
s32 func_00181698();                                /* extern */
M2C_UNK func_0022EB28();                      /* extern */
void *func_00317658();              /* extern */
extern s32 D_00551538;
extern void *D_00552050;
extern s8 D_0055F920;
extern void *D_0055F988;
extern u16 D_006270A8;

void func_00100A30(void *arg0) {
    s32 temp_4;
    s32 var_18;
    s8 var_16_2;
    u32 temp_17;
    u32 temp_3;
    u32 var_17;
    void *var_16;
    void *var_3;

    if (func_00181698() != 0) {
        M2C_FIELD(arg0, s32 *, 0xB0) = func_00180A78();
    } else {
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32) D_006270A8;
    }
    if (M2C_FIELD(D_0055F988, s32 *, 0) != 0) {
        if (M2C_FIELD(D_00552050, s32 *, 8) == 0) {
            var_16 = func_00317658(D_0055F9C0, D_0055F920, 1);
            if (var_16 != NULL) {
                do {
                    func_0022EB28(var_16);
                    var_16 = M2C_FIELD(var_16, void **, 0x14);
                } while (var_16 != NULL);
            }
            var_17 = 0;
            func_001015C8(arg0);
            var_18 = 0;
            func_00100890(arg0);
            temp_3 = M2C_FIELD(D_0055F988, u32 *, 0x14);
            if (temp_3 >= (u32) M2C_FIELD(arg0, u32 *, 0x98)) {
                var_16_2 = 0;
                M2C_FIELD(arg0, u32 *, 0x98) = (u32) (temp_3 + 0x3E8);
                temp_4 = D_0055F9C0;
loop_9:
                var_3 = func_00317658(temp_4, var_16_2, 1);
                if (var_3 != NULL) {
                    do {
                        M2C_FIELD(var_3, u32 *, 0x250) = var_17;
                        M2C_FIELD(var_3, s32 *, 0x24C) = var_18;
                        temp_17 = var_17 + 1;
                        var_3 = M2C_FIELD(var_3, void **, 0x14);
                        var_17 = (temp_17 >= 4U) ? 0U : temp_17;
                        var_18 += 1;
                    } while (var_3 != NULL);
                    var_16_2 = (var_16_2 + 1) & 0xFF;
                    if ((u32) var_16_2 >= 3U) {
                        M2C_FIELD(arg0, s32 *, 0x38) = var_18;
                        goto block_13;
                    }
                    goto loop_9;
                }
                func_00100B58();
                return;
            }
block_13:
            func_00129F68(D_00551538);
        }
    }
}
