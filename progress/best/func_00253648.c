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

M2C_UNK func_0026C588();             /* extern */
M2C_UNK func_003C8368();             /* extern */
extern void *D_0055F988;

void func_00253648(void *arg0) {
    f32 temp_f1;
    s32 var_4;
    u32 temp_3;
    void *temp_2;
    void *temp_2_2;
    void *temp_2_3;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x1C);
    var_4 = 0;
    if (temp_3 & 0x8000) {
        var_4 = (temp_3 >> 0x15) & 1;
    }
    if (var_4 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x74) != 1) {
            if (M2C_FIELD(arg0, s32 *, 0x78) == 1) {
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) - (2.0f * M2C_FIELD(arg0, f32 *, 0x2C) * M2C_FIELD(D_0055F988, f32 *, 0xB0)));
                func_003C8368(arg0, &D_0055F988);
                if (M2C_FIELD(arg0, u32 *, 0x1C) & 0x02000000) {
                    temp_2 = M2C_FIELD(arg0, void **, 0x20);
                    M2C_FIELD(temp_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2, s16 *, 0x10));
                }
                if (M2C_FIELD(arg0, f32 *, 0x24) < -M2C_FIELD(arg0, f32 *, 0x2C)) {
                    M2C_FIELD(arg0, s32 *, 0x78) = 0;
                    M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) & 0xFFFF7FFF);
                }
            } else if ((u32) M2C_FIELD(arg0, u32 *, 0x60) < (u32) M2C_FIELD(D_0055F988, u32 *, 0x14)) {
                func_0026C588(arg0, &D_0055F988);
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + (2.0f * M2C_FIELD(arg0, f32 *, 0x2C) * M2C_FIELD(D_0055F988, f32 *, 0xB0)));
            func_003C8368(arg0);
            if (M2C_FIELD(arg0, u32 *, 0x1C) & 0x02000000) {
                temp_2_2 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2_2, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_2, s16 *, 0x10));
            }
            temp_f1 = M2C_FIELD(arg0, f32 *, 0x7C);
            if (temp_f1 < M2C_FIELD(arg0, f32 *, 0x24)) {
                M2C_FIELD(arg0, f32 *, 0x24) = temp_f1;
                func_003C8368(arg0);
                if (!(M2C_FIELD(arg0, u32 *, 0x1C) & 0x02000000)) {
                    M2C_FIELD(arg0, s32 *, 0x74) = 0;
                    return;
                }
                temp_2_3 = M2C_FIELD(arg0, void **, 0x20);
                M2C_FIELD(temp_2_3, M2C_UNK (**)(void *), 0x14)(arg0 + M2C_FIELD(temp_2_3, s16 *, 0x10));
                M2C_FIELD(arg0, s32 *, 0x74) = 0;
            }
        }
    }
}
