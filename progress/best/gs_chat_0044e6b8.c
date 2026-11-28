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
M2C_UNK func_004512D8(); /* extern */
M2C_UNK func_0045D238(); /* extern */
void *func_0045F990();                   /* extern */
extern M2C_UNK D_006123C0;
extern M2C_UNK D_00612408;
extern M2C_UNK D_006127F0;
extern M2C_UNK D_00612800;
extern M2C_UNK D_00612838;
extern M2C_UNK D_006128B0;
extern M2C_UNK D_006128C0;
extern M2C_UNK D_006128D8;
extern M2C_UNK D_006128E8;
extern M2C_UNK D_006128F8;

void func_0044E6B8(s32 *arg0, s8 *arg1, s8 *arg2, u32 arg3) {
    M2C_UNK *var_5;
    s32 var_2;
    void *temp_2;
    void *var_4;

    if (((arg0 != NULL) || (func_003543E8(&D_006123C0, 0x5E2, &D_00612408), (arg0 != NULL))) && (*arg0 != 0)) {
        if (arg1 == NULL) {
            func_003543E8(&D_006123C0, 0x5E5, &D_006127F0);
        }
        var_2 = arg3 < 5U;
        if (*arg1 == 0) {
            func_003543E8(&D_006123C0, 0x5E5, &D_00612800);
            var_2 = arg3 < 5U;
        }
        if (var_2 == 0) {
            func_003543E8(&D_006123C0, 0x5E6, &D_00612838);
        }
        if ((arg2 != NULL) && (*arg2 != 0)) {
            switch (arg3) {                         /* irregular */
            case 0:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128B0;
block_19:
                func_004512D8(var_4, var_5, arg1, arg2);
block_22:
                temp_2 = func_0045F990(arg0, arg1);
                if (temp_2 != NULL) {
                    func_0045D238(arg0, 4, M2C_FIELD(temp_2, s32 *, 0), m2c_sp, M2C_FIELD(temp_2, s32 *, 0x2C), 0, arg1, 0x10, arg1, arg0 + 0x36C, arg2, arg3);
                }
                break;
            case 1:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128C0;
                goto block_19;
            case 2:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128D8;
                goto block_19;
            case 3:
                var_4 = arg0 + 0x1C;
                var_5 = &D_006128E8;
                goto block_19;
            case 4:
                func_004512D8(arg0 + 0x1C, &D_006128F8, arg1, arg2);
                goto block_22;
            }
        }
    }
}
