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
M2C_UNK func_00376EB8();  /* extern */
M2C_UNK func_00379B30();                      /* extern */
M2C_UNK func_0041E300();                 /* extern */
M2C_UNK func_0041E8E8();  /* extern */
void *func_00544090();                     /* extern */
extern s32 D_00561678;
extern M2C_UNK D_007A6250;
extern M2C_UNK D_007A62A0;

void func_00422200(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK *var_4;
    s32 temp_18;
    s32 var_19;
    void *temp_2;
    void *temp_2_2;
    void *var_3;

    var_19 = 0;
    func_00379B30(m2c_sp);
    func_00376EB8(arg0 + 4, 4, 1, arg1);
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_18 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_18 != D_00561678) {
                var_4 = &D_007A6250;
            } else {
                var_4 = &D_007A62A0;
            }
            temp_2 = func_00544090(var_4);
            if (temp_2 != NULL) {
                func_0041E300(temp_2, temp_18);
            }
            M2C_FIELD(temp_2, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
            func_0041E8E8(temp_2, arg1, arg2, arg3, arg4);
            M2C_FIELD(temp_2, s32 *, 0xC) = 0;
            temp_2_2 = M2C_FIELD(arg0, void **, 8);
            var_3 = temp_2_2;
            if (temp_2_2 == NULL) {
                M2C_FIELD(arg0, void **, 8) = temp_2;
            } else {
                if (M2C_FIELD(var_3, s32 *, 0xC) != 0) {
loop_11:
                    var_3 = M2C_FIELD(var_3, void **, 0xC);
                    if (var_3 != NULL) {
                        if (M2C_FIELD(var_3, s32 *, 0xC) != 0) {
                            goto loop_11;
                        }
                    }
                }
                M2C_FIELD(var_3, void **, 0xC) = temp_2;
            }
            var_19 += 1;
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(temp_2, s32 *, 0x68));
        } while (var_19 < M2C_FIELD(arg0, s32 *, 4));
    }
}
