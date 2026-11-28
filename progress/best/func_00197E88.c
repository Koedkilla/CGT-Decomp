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
M2C_UNK func_0013C2A8();              /* extern */
M2C_UNK func_0013C508();     /* extern */
M2C_UNK func_0013C5A0();                         /* extern */
s32 func_00162158();         /* extern */
M2C_UNK func_0022C6C0();             /* extern */
M2C_UNK func_0022EF50();             /* extern */
M2C_UNK func_0022F488();             /* extern */
void *func_003192A0();                      /* extern */
M2C_UNK func_00386998(); /* extern */
M2C_UNK func_00386C30();              /* extern */
void *func_00387670();                      /* extern */
M2C_UNK func_00548A68();              /* extern */
M2C_UNK ovl_netgui_a_func_00166578(); /* extern */
extern s32 D_0055F9E8;

void func_00197E88(s32 arg0, s32 arg1) {
    s128 sp10;
    M2C_UNK sp20;
    s32 temp_3;
    s32 temp_4_3;
    s32 var_2;
    s32 var_2_2;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;
    void *temp_4_2;
    void *var_4;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_2 = 1;
    if ((temp_2 != NULL) && (M2C_FIELD(temp_2, s32 *, 0) == 1)) {
        if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
            var_2 = 0;
        }
        if ((var_2 != 0) && (M2C_FIELD(temp_2, s32 *, 0x440) != 9) && (temp_2_2 = func_00387670(D_0055F9E8, arg1 & 0xFFFF), (temp_2_2 != NULL))) {
            if (((u64) M2C_FIELD(temp_2_2, u64 *, 0) >> 0x15) & 0xFF & 1) {
                var_4 = M2C_FIELD(temp_2, void **, 0x720);
                M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) & 0xFFFFFFEF);
                if (var_4 == NULL) {
                    var_4 = M2C_FIELD(temp_2, void **, 0x1E4);
                    if (var_4 == NULL) {
                        if (!(((u64) M2C_FIELD(temp_2_2, u64 *, 0) >> 0x1F) & 0xFF & 1)) {
                            temp_4 = M2C_FIELD(temp_2, void **, 0x2C);
                            if (!(((s64) (M2C_FIELD(temp_4, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {
                                sp10 = M2C_FIELD(temp_4, s128 *, 0x110);
                            } else {
                                func_00548A68(temp_4, &sp10);
                            }
                            func_00386998(temp_2_2, &sp10, m2c_sp, &sp20);
                        }
                    } else {
                        goto block_18;
                    }
                } else {
block_18:
                    temp_4_2 = M2C_FIELD(var_4, void **, 0x2C);
                    if (!(((s64) (M2C_FIELD(temp_4_2, s64 *, 0xB8) << 0x1A) >> 0x20) & 0xF)) {

                    } else {
                        func_00548A68(temp_4_2, m2c_sp);
                    }
                    func_00386C30(temp_2_2, m2c_sp);
                }
                if (func_00162158(temp_2, m2c_sp, 0) == 1) {
                    temp_4_3 = M2C_FIELD(temp_2_2, s32 *, 0x28);
                    if (temp_4_3 != 0) {
                        func_0013C5A0(temp_4_3);
                    }
                    temp_3 = M2C_FIELD(temp_2, s32 *, 0x440);
                    if ((temp_3 != 5) && (temp_3 != 4)) {
                        func_0022C6C0(temp_2, 3);
                    }
                    func_0013C508(temp_2, temp_2_2, 1);
                    func_0013C2A8(temp_2, m2c_sp);
                }
            } else {
                var_2_2 = 1;
                if (M2C_FIELD(temp_2, f32 *, 0x180) == 0.0f) {
                    var_2_2 = 0;
                }
                if (var_2_2 != 0) {
                    ovl_netgui_a_func_00166578(temp_2, 3, 1);
                    M2C_FIELD(temp_2, s32 *, 0x78C) = 3;
                    M2C_FIELD(temp_2, s32 *, 0xF00) = (s32) (M2C_FIELD(temp_2, s32 *, 0xF00) & 0xFFFBFFFF);
                    M2C_FIELD(temp_2, s32 *, 8) = (s32) (M2C_FIELD(temp_2, s32 *, 8) | 8);
                    func_0022EF50(temp_2, 4);
                    func_0022F488(temp_2, 0);
                    func_0022C6C0(temp_2, 5);
                }
            }
        }
    }
}
