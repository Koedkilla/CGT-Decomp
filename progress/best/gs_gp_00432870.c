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
M2C_UNK func_0042E098();  /* extern */
s32 func_0042E498(); /* extern */
s32 func_00435F90(); /* extern */
M2C_UNK func_0044D3D0();   /* extern */
s32 func_004C76FC();            /* extern */
s32 func_004C7960();                       /* extern */
s32 func_004C7C60();         /* extern */
M2C_UNK func_004C9058(); /* extern */
s32 func_004CA018();                       /* extern */
s8 *func_004CC480();                  /* extern */
extern M2C_UNK D_0060F2D0;
extern M2C_UNK D_0060F2D8;
extern M2C_UNK D_0060F2E0;
extern M2C_UNK D_0060F2E8;
extern M2C_UNK D_0060F2F0;
extern M2C_UNK D_0060F2F8;
extern M2C_UNK D_0060F300;
extern M2C_UNK D_0060F330;
extern M2C_UNK D_0060F358;
extern M2C_UNK D_0060F398;
extern M2C_UNK D_0060F3B8;

s32 func_00432870(void **arg0, void *arg1) {
    M2C_UNK sp10;
    M2C_UNK sp30;
    M2C_UNK sp60;
    M2C_UNK sp90;
    M2C_UNK sp190;
    s32 sp194;
    s32 temp_21;
    s32 var_2;
    s8 *temp_2;
    void *temp_16;
    void *temp_17;

    temp_17 = *arg0;
    if (M2C_FIELD(arg1, s32 *, 0) != 0x68) {
        func_003543E8(&D_0060F358, 0xC1, &D_0060F398);
    }
    var_2 = func_0042E498(arg0, M2C_FIELD(arg1, s32 *, 8), arg1 + 0x1C, &sp190, &sp194, &D_0060F2F8);
    if (var_2 == 0) {
        if (sp194 == 0) {
            temp_2 = func_004CC480(M2C_FIELD(arg1, s32 *, 0x1C), &D_0060F2F0);
            if (temp_2 != NULL) {
                *temp_2 = 0;
                if ((func_004C7C60(M2C_FIELD(arg1, s32 *, 0x1C), &D_0060F2D0, 6) == 0) && (func_00435F90(M2C_FIELD(arg1, s32 *, 0x1C), &D_0060F2D8, m2c_sp, 0x10) != 0)) {
                    temp_21 = func_004CA018(m2c_sp);
                    if ((func_00435F90(M2C_FIELD(arg1, s32 *, 0x1C), &D_0060F2E0, &sp10, 0x1F) != 0) && (func_00435F90(M2C_FIELD(arg1, s32 *, 0x1C), &D_0060F2E8, &sp30, 0x21) != 0)) {
                        func_004C9058(&sp90, &D_0060F3B8, temp_17 + 0x195, M2C_FIELD(temp_17, s32 *, 0x1BC), temp_21);
                        func_0044D3D0(&sp90, func_004C7960(&sp90), &sp60);
                        temp_16 = arg1 + 0x2C;
                        if (func_004C76FC(&sp30, &sp60) != 0) {
                            func_0042E098(arg0, temp_16, &D_0060F300);
                            func_0042E098(arg0, temp_16, &D_0060F2F0);
                            goto block_12;
                        }
                        func_0042E098(arg0, temp_16, &D_0060F330);
                        func_0042E098(arg0, temp_16, &D_0060F2F0);
                        M2C_FIELD(arg1, s32 *, 0xC) = temp_21;
                        M2C_FIELD(arg1, s32 *, 0) = 0x69;
                        M2C_FIELD(arg1, s32 *, 0x24) = 0;
                        goto block_15;
                    }
block_12:
                    goto block_13;
                }
                goto block_13;
            }
block_15:
            var_2 = 0;
        } else {
block_13:
            var_2 = 0;
            M2C_FIELD(arg1, s32 *, 0) = 0x6A;
        }
    }
    return var_2;
}
