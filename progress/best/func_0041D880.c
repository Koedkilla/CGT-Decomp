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
void *func_0041CF50();                 /* extern */
M2C_UNK func_0041D0A8();                 /* extern */
s32 func_004BD7E0();                /* extern */

void func_0041D880(void *arg0, s32 arg1) {
    s32 var_19;
    void *temp_2;
    void *temp_4;
    void *var_3;

    func_00379B30(m2c_sp);
    var_19 = 0;
    func_00376EB8(arg0 + 4, 4, 1, arg1);
    func_00376EB8(arg0 + 8, 4, 1, arg1);
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        do {
            temp_2 = func_0041CF50(func_004BD7E0(0x44, 0x47), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0));
            func_0041D0A8(temp_2, arg1);
            temp_4 = M2C_FIELD(arg0, void **, 0x10);
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(temp_2, s32 *, 0x2C));
            if (temp_4 == NULL) {
                M2C_FIELD(arg0, void **, 0x10) = temp_2;
            } else {
                var_3 = temp_4;
                if (M2C_FIELD(var_3, void **, 4) != NULL) {
                    var_3 = M2C_FIELD(var_3, void **, 4);
loop_6:
                    if (M2C_FIELD(var_3, void **, 4) != NULL) {
                        var_3 = M2C_FIELD(var_3, void **, 4);
                        goto loop_6;
                    }
                }
                M2C_FIELD(var_3, void **, 4) = temp_2;
            }
            var_19 += 1;
        } while (var_19 < M2C_FIELD(arg0, s32 *, 4));
    }
}
