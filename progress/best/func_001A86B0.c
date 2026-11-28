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
M2C_UNK func_00196EC8();                /* extern */
M2C_UNK func_001A86F0();                         /* extern */
void *func_00317658();             /* extern */
s32 func_00347308();                     /* extern */
s32 func_00347450();                        /* extern */
M2C_UNK func_00548A68();              /* extern */
extern s32 D_0055F9DC;

void func_001A86B0(s32 arg0, s32 arg1) {
    s32 temp_16;
    s32 temp_2_2;
    void *temp_16_2;
    void *temp_2;
    void *var_16;
    void *var_4;

    temp_16 = arg1 & 0xFF;
    if (arg0 == -1) {
        temp_2 = func_00317658(D_0055F9C0, temp_16, 1);
        if (temp_2 != NULL) {
            func_00196EC8(M2C_FIELD(temp_2, s32 *, 4), -1);
            temp_16_2 = M2C_FIELD(temp_2, void **, 0x14);
            if (temp_16_2 != NULL) {
                func_001A86F0(M2C_FIELD(temp_16_2, s32 *, 4));
            }
        }
    } else {
        temp_2_2 = func_00347450(D_0055F9DC, arg0);
        if (temp_2_2 != 0) {
            var_16 = func_00317658(D_0055F9C0, temp_16, 1);
            if (var_16 != NULL) {
                var_4 = M2C_FIELD(var_16, void **, 0x2C);
loop_9:
                if (!(((s64) (M2C_FIELD(var_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                } else {
                    func_00548A68(var_4, m2c_sp);
                }
                if (func_00347308(temp_2_2, m2c_sp) != 0) {
                    func_00196EC8(M2C_FIELD(var_16, s32 *, 4), -1);
                }
                var_16 = M2C_FIELD(var_16, void **, 0x14);
                if (var_16 != NULL) {
                    var_4 = M2C_FIELD(var_16, void **, 0x2C);
                    goto loop_9;
                }
            }
        }
    }
}
