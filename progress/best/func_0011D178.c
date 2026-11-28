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

M2C_UNK func_0011D248(); /* extern */
M2C_UNK func_00195068();                     /* extern */
M2C_UNK func_002E10D8();           /* extern */
M2C_UNK func_002E10E8();           /* extern */
M2C_UNK func_0032FDB0(); /* extern */
extern s32 D_00551498;
extern s32 D_0055F9B0;
extern void *D_0055F9F4;
extern s32 D_006262C8;
extern M2C_UNK func_00199AC0;
extern M2C_UNK func_00199BB8;

void func_0011D178(void) {
    s32 temp_6;
    void **temp_4;
    void *temp_3;
    void *var_16;

    var_16 = M2C_FIELD(D_0055F9F4, void **, 4);
    D_00551498 = 0;
    if (var_16 != NULL) {
loop_1:
        temp_6 = M2C_FIELD(var_16, s32 *, 0x134);
        temp_4 = M2C_FIELD(var_16, void ***, 0x138);
        if (temp_6 > 0) {
            temp_3 = *temp_4;
            if (M2C_FIELD(temp_3, s32 *, 0) != 2) {
                func_0011D248(temp_4, 1, temp_6, 2, &D_006262C8, &D_0055F9B0);
                return;
            }
            if (D_006262C8 != 1) {
                func_0032FDB0(D_0055F9B0, 0, 0, 0, 0, &D_0055F9B0);
                func_00195068(0);
                M2C_FIELD(var_16, s32 *, 0) = 0xF;
                func_002E10D8(var_16, &func_00199BB8);
                func_002E10E8(var_16, &func_00199AC0);
                D_00551498 = 1;
            } else {
                M2C_FIELD(temp_3, s32 *, 8) = 0;
            }
            goto block_12;
        }
block_12:
        var_16 = M2C_FIELD(var_16, void **, 0x160);
        if (var_16 == NULL) {

        } else {
            goto loop_1;
        }
    }
}
