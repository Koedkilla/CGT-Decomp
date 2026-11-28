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
M2C_UNK func_00297998();                /* extern */
M2C_UNK func_00298D68();                         /* extern */
M2C_UNK func_0042E098(); /* extern */
M2C_UNK func_0042E0F0();       /* extern */
M2C_UNK func_0042E6E8(); /* extern */
M2C_UNK func_00432340();                /* extern */
M2C_UNK func_00432E80();             /* extern */
s32 func_00433CE8();     /* extern */
M2C_UNK func_004CA1E8();                         /* extern */
extern M2C_UNK D_0060EB40;
extern void *D_0060EC90;
extern M2C_UNK D_0060ECA8;
extern M2C_UNK func_00430170;

void func_00430240(void **arg0, s32 arg1) {
    s32 temp_3;
    s32 temp_4;
    s32 temp_4_2;
    void **temp_16;
    void *temp_17;
    void *var_16;
    void *var_5;

    temp_17 = *arg0;
    temp_3 = M2C_FIELD(temp_17, s32 *, 0x1F4);
    if (temp_3 != 4) {
        if (temp_3 != 0) {
            if (arg1 != 0) {
                if (temp_3 == 3) {
                    temp_16 = temp_17 + 0x210;
                    func_0042E098(temp_16, &D_0060EC90, &D_0060ECA8);
                    func_0042E0F0(arg0, temp_16, M2C_FIELD(temp_17, s32 *, 0x1B4));
                    func_0042E098(arg0, temp_16, &D_0060EB40);
                }
            }
            func_0042E6E8(arg0, M2C_FIELD(temp_17, s32 *, 0x1F0), temp_17 + 0x210, m2c_sp, 1, &D_0060ECA8);
            temp_4 = M2C_FIELD(temp_17, s32 *, 0x1F0);
            if (temp_4 != -1) {
                func_00297998(temp_4, 2);
                func_00298D68(M2C_FIELD(temp_17, s32 *, 0x1F0));
                M2C_FIELD(temp_17, s32 *, 0x1F0) = -1;
            }
            temp_4_2 = M2C_FIELD(temp_17, s32 *, 0x220);
            if (temp_4_2 != -1) {
                func_00297998(temp_4_2, 2);
                func_00298D68(M2C_FIELD(temp_17, s32 *, 0x220));
                M2C_FIELD(temp_17, s32 *, 0x220) = -1;
            }
            M2C_FIELD(temp_17, s32 *, 0x1B8) = 0;
            M2C_FIELD(temp_17, s32 *, 0x1F4) = 4;
            M2C_FIELD(temp_17, s32 *, 0x1BC) = 0;
        }
        func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x1F8));
        M2C_FIELD(temp_17, s32 *, 0x1F8) = 0;
        func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x208));
        M2C_FIELD(temp_17, s32 *, 0x208) = 0;
        func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x210));
        M2C_FIELD(temp_17, s32 *, 0x210) = 0;
        func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x45C));
        M2C_FIELD(temp_17, s32 *, 0x45C) = 0;
        func_004CA1E8(M2C_FIELD(temp_17, s32 *, 0x46C));
        M2C_FIELD(temp_17, s32 *, 0x46C) = 0;
        if (M2C_FIELD(temp_17, s32 *, 0x440) != 0) {
            do {
                func_00432340(arg0, M2C_FIELD(temp_17, s32 *, 0x440));
            } while (M2C_FIELD(temp_17, s32 *, 0x440) != 0);
        }
        var_16 = M2C_FIELD(temp_17, void **, 0x450);
        M2C_FIELD(temp_17, s32 *, 0x440) = 0;
        if (var_16 != NULL) {
            var_5 = var_16;
            do {
                var_16 = M2C_FIELD(var_16, void **, 0x40);
                func_00432E80(arg0, var_5);
                var_5 = var_16;
            } while (var_16 != NULL);
        }
        M2C_FIELD(temp_17, void **, 0x450) = NULL;
        do {

        } while (func_00433CE8(arg0, &func_00430170, 0) == 0);
    }
}
